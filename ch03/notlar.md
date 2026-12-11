# 3. Bölüm – Debugging C++ Programs

## Öğrenilen kavramlar
- **Sözdizimi hatası (syntax error):** Kural ihlali. Derleyici yakalar ve satır numarasını verir.
- **Anlam hatası (semantic / logic error):** Kod derlenir ve çalışır ama yanlış iş yapar. Derleyici yakalayamaz. Örnekler: `* 1000` yerine `/ 1000`, ters argümanlar, `a + b / 2`.
- **Hata ayıklama süreci:** kök nedeni bul → anla → düzeltmeye karar ver → düzelt → **tekrar test et** (yeni hata çıktı mı? *regression*). Her şeyden önce: hatayı **tekrar üret** (*reproduce*). Bunun için doğru cevabı elle hesaplanmış test değerleri gerekir.
- **Taktikler:** kodu yorum satırına alma, akışı doğrulama ("buraya geldi mi?"), ara değerleri yazdırma.
  - Hata ayıklama çıktısı için `std::cerr` kullan. **Tamponsuzdur**, program çökse bile yazılan görünür. `cout` tamponludur, çökünce son mesajlar kaybolabilir.
  - Hata ayıklama satırlarını girintisiz yaz ki göze batsın ve silmeyi unutma.
  - **Fonksiyona giren değerleri yazdır:** Girdiler yanlışsa hata çağıran yerdedir, doğruysa fonksiyonun içindedir.
- **Koşullu hata ayıklama:** `#ifdef HATA_AYIKLA … #endif`. Derleme komutunda `-DHATA_AYIKLA` ile açılır. Kapalıyken önişlemci satırları **siler** (`g++ -E | grep cerr` ile görüldü), programa hiçbir maliyeti yoktur. `if (hataAyikla)` ile farkı: `if`'te satır programda kalır ve karar çalışma sırasında verilir.
- **Hata ayıklayıcı (debugger, gdb + VS Code):**
  - `-ggdb` olmadan satır ve değişken bilgisi görünmez.
  - Kesme noktası (F9 ya da satır numarasının soluna tıklamak) satırı **çalıştırmadan önce** durur. Sarı ok = bir sonra çalışacak satır.
  - F5 başlat/devam, F10 üzerinden geç, F11 içine gir, Shift+F11 dışarı çık, Shift+F5 durdur. Dizüstü bilgisayarda **Fn** ile birlikte basılır.
  - VARIABLES (yerel değişkenler), WATCH (kendi ifaden).
  - Program girdisi **TERMINAL** sekmesine yazılır, DEBUG CONSOLE'a değil.
  - Satır henüz çalışmadıysa değişken **çöp değer** gösterir: `3.64e-319`, `2141174794`.
  - **Çağrı yığını (call stack):** birbirini bekleyen fonksiyonların listesi. Bir kat aşağı inersen, yanlış değeri **kimin, hangi satırda** gönderdiğini görürsün.
- **Sanitizer'lar** (`-fsanitize=address,undefined`, artık derleme komutunda):
  - UBSan: tamsayıyı sıfıra bölme, taşma gibi UB'ler. ASan: bellek hataları (12. ve 16–19. bölümler).
  - Hatayı `dosya:satır:sütun` ve çağrı yığınıyla bildirir.
  - Sadece **çalışan** satırları kontrol eder. Programı yavaşlatır, sadece geliştirme sırasında kullanılır.
  - **İlk değeri verilmemiş değişkeni okumayı yakalamaz** → `{}` alışkanlığı şart.
- **Tamsayıyı sıfıra bölmek UB'dir**, sanitizer'sız programda `Floating point exception` gibi yanıltıcı bir mesaj verir, ya da hiç çökmez. **`double` sıfıra bölmek UB değildir**: IEEE 754'e göre `inf` ya da `nan` çıkar, sanitizer bir şey söylemez. Bu bir anlam hatasıdır.
- **`assert(kosul && "mesaj")`** (`<cassert>`): Koşul yanlışsa programı durdurur ve dosya, satır, koşulu yazar.
  - **Programcı hataları** ve ön koşullar (*precondition*) içindir, **kullanıcı girdisi için değildir** (o iş `if` ile yapılır, 8. bölüm).
  - `-DNDEBUG` (release derlemesi) ile silinir. Bu yüzden içine **yan etki** konmaz: `assert(getAkim() > 0)` → release'te akım hiç okunmaz.
- **Statik analiz:** Kodu çalıştırmadan inceler. `-Wall -Wextra…` bunun basit hâli. `clang-tidy` ve `cppcheck` ileride.

## Python ile farklar
| Python | C++ |
|---|---|
| `print(..., file=sys.stderr)` | `std::cerr << …` |
| `if DEBUG:` (çalışma zamanı) | `#ifdef` (derlemeden önce) ya da `if` |
| `pdb` / VS Code Python debugger | gdb / VS Code `cppdbg` |
| Hata olunca `Traceback` | Hata ayıklayıcıda Call Stack paneli; sanitizer raporunda `#0 #1 …` |
| `10 // 0` ve `2.5 / 0.0` → `ZeroDivisionError` | `10 / 0` → UB; `2.5 / 0.0` → `inf` |
| Her işlem çalışırken kontrol edilir | Kontrol yok (hız için); geliştirme sırasında sanitizer bu kontrolü getirir |
| `assert x, "mesaj"`, `python -O` ile silinir | `assert(x && "mesaj")`, `-DNDEBUG` ile silinir |
| Fonksiyon isimle çağrılabilir: `f(mesafe=…, hiz=…)` | Argümanlar sadece **sıraya göre** eşleşir → aynı türdeki argümanları ters vermek fark edilmez |

## Yaptığım hatalar ve düzeltmeleri
- F9 mikrofonu kapattı → dizüstü bilgisayarda Fn + F9, ya da satır numarasının soluna tıklamak.
- Sayıları DEBUG CONSOLE'a ve virgülle (`10, 110, 5`) yazdım → program girdisi TERMINAL'e, her sayı ayrı satıra.
- Kesme noktası yanlış satırdaydı (33 yerine 40 olmalıydı).
- Tahmin: kesme noktasında `mesafe` 0 olur → çöp değer çıktı.
- Tahmin: sanitizer `double / 0`'ı yakalar → yakalamadı, `inf` çıktı.
- Görevde `-D` ile denemem istenmişti, dosyaya `#define` yazdım (dosyanın ortasına).
- `cerr` yerine `cern` yazdım.
- `#ifdef` ↔ `if` farkını tam bilemedim. `assert`'i kullanıcı girdisi için kullanmanın neden yanlış olduğunu ipucuyla buldum ("`-DNDEBUG`'da hata verir" dedim, oysa hiçbir şey olmaz).
- Stil: `deger_1` (snake_case karışımı) → `bolunen` / `bolen`.

## Tekrar edilecek
- [ ] `#ifdef` (önişlemci, satır silinir) ↔ `if` (program, satır atlanır)
- [ ] `assert` = programcı hatası / ön koşul; kullanıcı girdisi = `if` (8. bölüm). `-DNDEBUG`'da `assert` yok olur, hata **çıkmaz**.
- [ ] Yanlış değer geldiyse Call Stack'te bir kat aşağı in
- [ ] Bundan sonra her derleme sanitizer'lı; ama çöp değeri yakalamaz
- [ ] `int` ↔ `double` sıfıra bölme farkı

## Bölüm sonu
- 5 soru: 2 tam, 3 yarım (`#ifdef`↔`if`, `assert`↔kullanıcı girdisi, Call Stack'te bir sonraki hareket).
- Alıştırma (`alistirma.cpp`, Claude'un yazdığı kasıtlı hatalı program): iki hata bulundu (`saniye * 60`, ters argümanlar), hata ayıklayıcıda doğrulandı, Test 3 sanitizer ile yakalandı, `assert` eklendi. 3 test de doğru.
