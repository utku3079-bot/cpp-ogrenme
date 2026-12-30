# Yapay zekâ kullanım günlüğü

## 2026-11-28 – 0. bölüm (adım 1–6b)
- **Ne sordum:** g++ kurulu mu; 0. bölümü adım adım anlatması; VS Code "Run" menüsündeki seçenekler; terminal sorunu ve yeniden derleme.
- **Ne açıklandı:** Makine kodu, yorumlayıcı/derleyici farkı, taşınabilirlik; geliştirme adımları; derleyici–bağlayıcı–kütüphane; IDE; hata mesajı okuma; debug/release, derleyici uzantıları, uyarı bayrakları, dil standardı.
- **Kodu kim yazdı:** `ch00/main.cpp`'yi (Hello World + `\n` düzeltmesi + bilerek bozma deneyleri a–d) **ben yazdım**. Hello World iskeleti learncpp'deki standart örnekti; Claude gösterdi, ben elle yazdım.
- **Claude'un çalıştırdıkları:** g++/gdb sürüm kontrolü ve geçici klasörde bir test derlemesi (ortam kontrolü); `-O0`/`-O2 -ggdb` boyut karşılaştırması (geçici klasörde). Benim projeme kod yazmadı.
- **Not:** Claude başta learncpp'yi okumaya yönlendirdi; düzelttim → artık konuyu kendisi anlatıyor.

## 2026-11-30 – 0. bölüm sonu
- **Ne sordum:** Kısa hatırlatma; `-Werror` sorusu; bölüm sonu 5 soru.
- **Ne açıklandı:** Uyarıların birikmesi ve sessiz hatalar; bildirim/tanım ayrımı; `&&` ile "derleme başarılıysa çalıştır"; `-Wpedantic`.
- **Sonuç:** 5 sorudan 4'ü doğru/kısmen doğru, 5. (uzantılar/`-Wpedantic`) ipucuyla.
- **Kodu kim yazdı:** Bu oturumda C++ kodu yazılmadı. `ch00/notlar.md`, bu günlük ve onayımla `soru-defteri.md` Claude tarafından yazıldı (CLAUDE.md kural 7).
- **Benim isteğimle Claude'un yaptıkları:** `.gitignore` dosyasını yazdı (derlenmiş dosyaları dışarıda bırakmak için); Git branch adını `master` → `main` yaptı.

## 2026-11-30 – 1. bölüm, adım 1 (ifadeler, programın yapısı, yorumlar)
- **Ne sordum:** 1. bölüme başlamak; görev 2'yi neden çalıştıramadığım.
- **Ne açıklandı:** İfade (statement) ve `;`, `main` ve fonksiyon gövdesi, önişlemci yönergesi, çıkış kodu (`return 0`, `echo $?`, `&&` ile bağlantısı), sözdizimi, `//` ve `/* */` yorumlar, iyi yorum kuralları (ne / nasıl / neden).
- **Kodu kim yazdı:** Yorumlu iki satırlık programı **ben yazdım** (yanlışlıkla `ch00/main.cpp` içine). Kontrol sorusu 1'i doğru cevapladım.
- **Claude'un yaptıkları:** Kodumu inceledi (uyarı/hata yok, stil tablosu verdi). Verdiği göreli yollu komutlar yanlış klasörde çalıştı (Claude'un hatası); bunu kendisi düzeltti: boş `~/ch01` klasörünü sildi, kodumu `ch01/main.cpp`'ye **kopyaladı** (içeriğini değiştirmeden), `ch00/main.cpp`'yi `git restore` ile geri aldı.

## 2026-12-01 / 12-03 – 1. bölüm, adım 2–4
- **Ne sordum:** Değişkenler; derleme hatasının sebebi; `cin` deneyleri.
- **Ne açıklandı:** Nesne/değişken, statik tür (C++ kutu ↔ Python etiket), değer semantiği, atama ↔ ilk değer verme, `{}` ile daraltan dönüşüm koruması, kullanılmayan değişken hatası; fonksiyon dışında sadece tanım yazılabilir; `std::cout` zinciri, `'\n'` ↔ `"\n"`, `std::endl` ve tampon (flush); `std::cin`, girdi tamponu, fail state; ilk değeri verilmemiş değişken ve tanımsız davranış (UB).
- **Kodu kim yazdı:** `ch01/degiskenler.cpp` ve `ch01/girdi.cpp`'yi **ben yazdım**. Deneyleri (`120.5`, `abc`, `10.7`) kendim çalıştırdım.
- **Claude'un yaptıkları:** Kodumu okuyup inceledi, kendi geçici klasöründe derledi; ilk değeri verilmemiş değişken davranışını geçici klasörde test etti (benim dosyalarıma kod yazmadı). Onayımla `soru-defteri.md`'ye `cin` maddesi ve "tekrarlayan hata" notu ekledi.
- **Not:** Claude bir ara çıktıda 12'nin görünmesine fazla takıldı; söyleyince bıraktı.

## 2026-12-03 – 1. bölüm, adım 4–7 + bölüm sonu
- **Ne sordum:** UB, isimlendirme, operatörler/ifadeler; kodumun incelenmesi (mesafe, quiz).
- **Ne açıklandı:** Tanımsız davranış ve ilgili terimler; anahtar kelimeler, isim kuralları, camelCase; boşluk/girinti ve ulaşılamaz kod; literal, operatör, yan etki, `<<` zincirinin nasıl çalıştığı; tamsayı bölmesi; program tasarlama yöntemi (sözde kod, adım adım derleme, elle hesaplanmış test).
- **Kodu kim yazdı:** `ch01/mesafe.cpp` ve `ch01/quiz.cpp`'yi **ben yazdım** (sözde kod adımını atladım). Bölüm sonu 5 soru: 5/5.
- **Claude'un yaptıkları:** Kodlarımı geçici klasöründe derleyip birkaç girdiyle test etti, inceleme tablosu verdi; `ch01/notlar.md`'yi yazdı. Benim dosyalarıma kod yazmadı.

## 2026-12-05 → 12-08 – 2. bölüm, adım 1–8
- **Ne sordum:** Fonksiyonlar, dönüş değeri, parametreler, kapsam; ileri bildirim deneyleri; çok dosyalı program; önişlemci çıktısı; "`mesafe.h`'ye `iostream` lazım mı?"; başlık korumasının tekrar anlatılması.
- **Ne açıklandı:** Fonksiyon çağrısı, `return` ↔ yazdırma, `void`, parametre/argüman, değerle geçirme, yerel kapsam ve ömür, DRY; ileri bildirim, bildirim ↔ tanım, ODR (aynı dosya → derleme, farklı dosya → bağlayıcı); çok dosyalı derleme; ad alanları ve `using namespace std` riski; önişlemci (`-E` → 43.335 satır, satır işaretçileri, `extern`, `#define`, `#if 0`); başlık dosyaları, `<>` ↔ `""`, başlık koruması (adım adım tablo); başlıkta yalnızca bildirim, her dosya kendi kullandığını dahil eder.
- **Kodu kim yazdı:** `ch02/irtifa.cpp`, `bildirim.cpp`, `cokdosya/main.cpp`, `mesafe.cpp`, `mesafe.h` ve bütün deneyleri (a–g, `#if 0`) **ben yazdım**.
- **⚠️ Claude'un benim kodumda yaptığı değişiklik:** İsteğim üzerine `ch02/cokdosya/mesafe.h`'de bildirimdeki parametre adını `baslangic` → `kalkis` yaptı (tek kelime; mesafe.cpp ile tutarlılık için).
- **Claude'un diğer yaptıkları:** Kodlarımı geçici klasörde derleyip test etti; `.gitignore`'u alt klasörleri ve `*.i` dosyalarını kapsayacak şekilde düzeltti; `2CLAUDE.md`'yi `~/CLAUDE.md`'ye taşıdı, `~/ILERLEME.md`'yi oluşturdu. Bir kez görevi dosyama bakmadan tekrar anlattı (zaten yapmıştım).

## 2026-12-08 → 12-09 – 2. bölüm, adım 8–9 + bölüm sonu
- **Ne sordum:** Program tasarımımın incelenmesi; `batarya.cpp`'deki hatalar; "parametre olarak nasıl yazarım, `batarya` yazınca kabul etmiyor"; quiz programına neden sayı giremediğim.
- **Ne açıklandı:** Program tasarlama (hedef, gereksinimler, fonksiyon ağacı, `main` sırası, elle hesaplanmış test değeri); tasarımda tamsayı bölmesi tuzağı; `return` olmayan `double` fonksiyon (UB); parantezsiz fonksiyon adı = adres; değerlendirme sırasının belirsizliği; yerel değişken ↔ `return` ↔ parametre; `.cpp`'yi `#include` etmenin `multiple definition` hatasına yol açması; `g++` sadece derler, `./main` çalıştırır; Output sekmesinin salt okunur olması.
- **Kodu kim yazdı:** Tasarım yorumlarını, `ch02/cokdosya/batarya.cpp`'yi ve `ch02/quiz/` içindeki `main.cpp`, `io.cpp`, `io.h` dosyalarını **ben yazdım**. Bölüm sonu 5 soru: 5/5. `writeAnswer`'ın iki sayı alıp toplaması benim bilinçli kararım (Claude tek parametre önermişti).
- **Claude'un yaptıkları:** Kodlarımı geçici klasöründe derleyip 2500/10 ve 3/4 gibi girdilerle test etti; terminal geçmişime baktı; `ch02/notlar.md`'yi ve bu kaydı yazdı. Benim dosyalarıma kod yazmadı.
- **Claude'un hataları:** Derleme komutunu verirken `./main` adımını yazmadı. Ben "çalışmıyor" deyince önce kodu yanlış teşhis etti.

## 2026-12-09 → 12-10 – 3. bölüm, adım 1–3
- **Ne sordum:** 3. bölüme başlamak; hata ayıklama alıştırması.
- **Ne açıklandı:** Sözdizimi ↔ anlam hatası; 5 adımlı hata ayıklama süreci ve reproduce; taktikler (yorum satırına alma, akışı doğrulama, ara değer yazdırma); `std::cerr` tamponsuzdur, `cout` tamponludur; hata ayıklama satırlarını girintisiz yazma; `#ifdef` ile koşullu hata ayıklama, `-D` bayrağı, `g++ -E | grep` ile kanıt; logger fikri.
- **⚠️ Claude'un yazdığı kod:** `ch03/hata_bul.cpp`'yi **Claude yazdı**. Kasıtlı iki hata içeren bir alıştırma dosyası (`kalkis - hedef` ve argümanların ters sırası). Bu bir çözüm kodu değil, hata ayıklama alıştırmasının girdisi.
- **Kodu kim yazdı:** İki hatanın düzeltmesini, `std::cerr` satırlarını ve `#ifdef` bloklarını **ben yazdım**. Hataları koda bakarak buldum. `-E` deneyini kendim çalıştırdım.
- **Claude'un yaptıkları:** Kodumu geçici klasörde derleyip test etti.

## 2026-12-10 – 3. bölüm, adım 4–5 (debugger)
- **Ne sordum:** F9'un mikrofonu kapatması (dizüstü bilgisayarın F tuşları); girdinin neden programa gitmediği.
- **Ne açıklandı:** `-ggdb`'nin hata ayıklayıcı için anlamı; kesme noktası, F5/F10/F11/Shift+F11, VARIABLES/WATCH; Fn tuşu ve Fn Lock; DEBUG CONSOLE ↔ TERMINAL (girdi TERMINAL'e gider); virgüllü girdinin `cin`'i fail state'e sokması; çağrı yığını.
- **Kendi gözlemlerim:** 40. satırda durunca `mesafe = 3.64e-319`, `sure = 4.94e-324` (çöp değer; tahminim 0'dı); fonksiyonun içinde `hiz` görünmüyor (kapsam); Call Stack'te 2 kat, `main`'e tıklayınca main'in değişkenleri görünüyor.
- **⚠️ Claude'un yazdığı dosya:** `.vscode/launch.json`'ı **Claude yazdı** (gdb hata ayıklama ayarı: açık dosyayla aynı adlı derlenmiş programı çalıştırır).
- **Kodu kim yazdı:** Bu adımda C++ kodu yazılmadı.

## 2026-12-11 – 3. bölüm, adım 6–7 (sanitizer, assert)
- **Ne sordum:** Kodumun istenen gibi olup olmadığı (`bol.cpp`); `-DNDEBUG`'lı derleme komutu; `assert` içinde `=` olan soruyu anlamadım (Claude soruyu sadeleştirdi).
- **Ne açıklandı:** Sanitizer'lar (UBSan, ASan), ne yakalayıp ne yakalamadıkları (çöp değer yakalanmaz); sanitizer çıktısının okunması ve çağrı yığınıyla bağlantısı; tamsayıyı sıfıra bölmek UB'dir, `double` sıfıra bölmek `inf`/`nan` verir (IEEE 754), sanitizer bunu yakalamaz; `assert`, ön koşul, `&& "mesaj"` hilesi, `-DNDEBUG`, `assert` içinde yan etki olmamalı; statik analiz.
- **Kodu kim yazdı:** `ch03/bol.cpp`'yi ve `batarya.cpp`'deki `assert` satırını **ben yazdım**. Sanitizer'lı/sanitizer'sız ve `-DNDEBUG` deneylerini kendim çalıştırdım.
- **Claude'un yaptıkları:** Derleme komutunu `CLAUDE.md`'de güncelledi (`-fsanitize=address,undefined` + `&& ./main`). Scratchpad'de sanitizer'ın WSL'de çalıştığını test etti. Benim kod dosyalarıma bir şey yazmadı.

## 2026-12-11 – 3. bölüm sonu
- **Ne sordum:** Bölüm sonuna geçmek; hata ayıklayıcıda F10/F11'in çalışmaması (program girdi bekliyordu).
- **Ne açıklandı:** 5 sorunun cevapları (F10↔F11, UB'nin "çalıştı" ile kanıtlanamayacağı, `#ifdef`↔`if`, `assert`↔kullanıcı girdisi, Call Stack'te bir kat aşağı inme); hata ayıklayıcıda adım adım doğrulama.
- **⚠️ Claude'un yazdığı kod:** `ch03/alistirma.cpp`'yi **Claude yazdı** (kasıtlı iki hata içeren bölüm alıştırması). İlk sürümdeki hatayı derleyici `unused parameter` ile yakaladığı için Claude hatayı `saniye * 60` olarak değiştirdi.
- **Kodu kim yazdı:** Hataların düzeltmesini ve `assert` satırını **ben yazdım**. Hata ayıklayıcıda değerleri kendim doğruladım (`sure` çöp değer → 150).
- **Claude'un yaptıkları:** Scratchpad'de gdb ile sanitizer'lı programın hata ayıklayıcıda çalıştığını test etti; `ch03/notlar.md`'yi ve bu kaydı yazdı.

## 2026-12-13 → 12-14 – 4. bölüm, adım 1–7 + bölüm sonu soruları + alıştırma (devam ediyor)
- **Ne sordum:** `#include`'ım neden çalışmıyor (asıl sorun `std:`); 16 bitte en fazla kaç girebilirim; alıştırmada değerlerin fonksiyonlar arasında geçmemesi ve `if` ile "yere ulaştı" durumu.
- **Ne açıklandı:** Bit/bayt, temel türler, `sizeof`; işaretli aralıklar ve taşma (UB, UBSan yakalar); `unsigned` ve wrap-around (tanımlı, sanitizer yakalamaz), neden kaçınılır; `<cstdint>` sabit genişlikli türler, `int8_t`/`uint8_t` = char tuzağı, `size_t`; bilimsel gösterim, `float` ↔ `double`, `setprecision`, yuvarlama hatası, `==` ile karşılaştırmama; `bool`, `boolalpha`, `if`'e giriş; `char`/ASCII, `static_cast`; `{}` ile int → double daraltma hatası.
- **Kodu kim yazdı:** `ch04/` içindeki `boyutlar.cpp`, `tasma.cpp`, `isaretsiz.cpp`, `ondalik.cpp`, `kontrol.cpp`, `donusum.cpp`, `alistirma.cpp` dosyalarını **ben yazdım**. Bölüm sonu 5 soru: 4,5/5.
- **Claude'un yaptıkları:** Alıştırmada ipucu merdiveninin 3. basamağını kullandı: konuyla ilgisiz bir örnek verdi (`alan` / `alanYaz`, kare alanı), çözüm kodunu yazmadı. Kodlarımı scratchpad'de derledi. `float` `==` sorusunu ve 5. soruyu scratchpad'de test etti. 5. sorunun kodunun bizim komutla derlenmediğini (daraltma) fark etti ve kendi sorusunun hatası olarak belirtti.

## 2026-12-15 – 4. bölüm alıştırmasının bitişi
- **Ne sordum:** `ch04/alistirma.cpp`'nin incelenmesi.
- **Ne açıklandı:** Çıktıda karışan değişkenler (anlam hatası), yanıltıcı isimlerin hataya yol açması.
- **Kodu kim yazdı:** Bütün düzeltmeleri **ben yazdım**. Görevdeki 0–5 saniye çağrıları yerine zamanı kullanıcıdan almak benim kararım.
- **Claude'un yaptıkları:** Kodu scratchpad'de derleyip test etti; `ch04/notlar.md`'yi ve bu kaydı yazdı. Kod dosyalarıma yazmadı.

## 2026-12-15 – 5. bölüm, adım 1–2 (sabitler, std::string)
- **Ne sordum:** "Numarayı hem parametre olarak al hem `cin` yap" ifadesini anlamadım (Claude'un ifadesi belirsizdi).
- **Ne açıklandı:** `const` ↔ `constexpr`, sihirli sayılar, ikilik/onaltılık yazım; `std::string`, `length()` işaretsizdir, `getline`, girdi tamponunda kalan `'\n'` ve `std::ws`; `main` okur, fonksiyon parametreyle alır; `return` tek değer döndürür.
- **Kodu kim yazdı:** `ch05/enerji.cpp` (hesap/yazdırma ayrımı ilk denemede, ipucusuz) ve `ch05/gorev.cpp`'yi **ben yazdım**. `constexpr` ve `getline` deneylerini kendim yaptım.
- **Claude'un yaptıkları:** Kodları scratchpad'de derleyip test etti. `std::getline(std::cin >> std::ws, ad);` satırını deney için hazır verdi.

## 2026-12-16 – 5. bölüm, adım 3 (string_view) + bölüm sonu soruları
- **Ne sordum:** PSR (Mart başı) için hızlanmam gerekir mi; takvimin PSR'ye göre değiştirilmesi; çalıştırma komutlarının her görevde verilmesi.
- **Ne açıklandı:** `std::string_view` (sahip olmayan bakış), kopyalama maliyeti, sarkma (dangling) ve ASan'ın `stack-use-after-scope` raporu; `string_view`'i dönüş türü yapmamak; `getline` için `std::string` gerekmesi; `std::to_string`.
- **⚠️ Claude'un yazdığı kod:** `ch05/sarkan.cpp` deney kodunu **Claude verdi** (kasıtlı dangling örneği).
- **Kodu kim yazdı:** `gorev.cpp`'deki `string_view` değişikliğini ve `getline` düzeltmesini **ben yazdım**. Deneyleri kendim çalıştırdım. 5 soru: 4/5 (sabit isimlendirme ve string + int yarım).
- **Claude'un yaptıkları:** Onayımla `CLAUDE.md`'deki takvimi PSR'ye göre değiştirdi (16 Şubat'a, F/15/17 PSR sonrasına, karar 20 Şubat).

## 2026-12-16 – 5. bölüm alıştırması
- **Ne sordum:** Alıştırmanın istenen gibi olup olmadığı.
- **Ne açıklandı:** Ondalıklı yüzdenin `int`'e okunması yüzünden tamponda kalan `.9`.
- **Kodu kim yazdı:** `ch05/alistirma.cpp`'yi **yardımsız ben yazdım**; `int` → `double` düzeltmesini ipucuyla yaptım.
- **Claude'un yaptıkları:** Scratchpad'de test etti, `ch05/notlar.md`'yi yazdı.

## 2026-12-16 → 12-17 – 6. bölüm, adım 1–2 (operatörler)
- **Ne sordum:** `kalkis.cpp` neden derlenmiyor; "tek `return`" ile ne kastedildiği (Claude'un ifadesi belirsizdi).
- **Ne açıklandı:** `+=`, `++x` ↔ `x++`, `std::pow`, negatif sayılarda `%` farkı (Python ↔ C++); karşılaştırma, `&&`/`||`/`!`, kısa devre, `0 < x < 100` tuzağı, `std::abs` ile ondalıklı karşılaştırma, `?:`; `bool` fonksiyonda her yolun `return` etmesi.
- **Kodu kim yazdı:** `ch06/operatorler.cpp` ve `ch06/kalkis.cpp`'yi **ben yazdım**. `yonDuzelt` üç denemede, ipuçlarıyla düzeldi.
- **Claude'un yaptıkları:** Kodları scratchpad'de test etti; ilgisiz örnek (`yetiskin`) verdi.

## 2026-12-19 – 6. bölüm sonu
- **Ne sordum:** Alıştırmanın incelenmesi.
- **Ne açıklandı:** 5 sorunun cevapları (`%` işareti, `x++`/`++x`, kısa devre, `0 < x < 100`, `std::abs`); alıştırmada derece ↔ tur sayısı, eşik ↔ ölçülen değer.
- **Kodu kim yazdı:** `ch06/alistirma.cpp`'yi **ben yazdım**, iki hatayı ipucuyla düzelttim. 5 soru: 4,5/5.
- **Claude'un yaptıkları:** Kodu scratchpad'de test etti; `ch06/notlar.md`'yi ve bu kaydı yazdı.

## 2026-12-21 – O bölümü, adım 1–2 (bit işlemleri)
- **Ne sordum:** Maske tam olarak ne; `main`'de `mod` yerine ne yazılacağı; onaltılık yazımı bilmediğim; piksel kodundaki terslik.
- **Ne açıklandı:** `&`, `|`, `^`, `~`, maske (şablon benzetmesi), bit okuma/açma/kapatma/çevirme, `std::bitset`; kaydırma, "kaydır + maskele" ve Verilog'daki `x[7:4]` karşılığı; onaltılık rakam = 4 bit (8-4-2-1).
- **Kodu kim yazdı:** `chO/modbit.cpp` ve `chO/piksel.cpp`'yi (RGB565 ayırma) **ben yazdım**. Kaydırma sayılarını kendim buldum, maskeleri ipucuyla düzelttim.
- **Claude'un yaptıkları:** İlgisiz örnek (`ustDortBit`) verdi; onayımla `CLAUDE.md` takvimini FPGA yol haritasına göre güncelledi.

## 2026-12-22 – O bölümü, adım 3 ve bölüm sonu
- **Ne sordum:** `x ^= (1u << n)` neden çalışıyor; kontrol sorusunda neden yanlış bulduğum; `durum.cpp` neden çalışmıyor. Verilog'daki `{a, b}`'yi denediğimi söyledim.
- **Ne açıklandı:** `1u << n` ile istenen bitin maskesi; her operatörün maskedeki 0 ve 1'e ne yaptığı (tablo); ikiye tümleyen, işaret biti, bit işlemlerinin `unsigned` ile yapılması; Verilog `{a, b}` (yan yana ekleme) ↔ C++ `a | b` (üst üste koyma).
- **Kodu kim yazdı:** `chO/bitn.cpp` ve `chO/durum.cpp`'yi **ben yazdım**. Hataları ipuçlarıyla düzelttim. 5 soru: 4,5/5.
- **Claude'un yaptıkları:** Kodları scratchpad'de test etti. `durum.cpp` için "ilgisiz örnek" olarak `A | B` maskesi ve `return (x & ikisi) == ikisi;` satırını verdi; bu, çözüme çok yakın bir ipucuydu (ipucu merdiveninin 3. basamağı). Maskeleri `|` ile birleştirmeyi önceden öğretmediğini kabul etti. `chO/notlar.md`'yi ve bu kaydı yazdı.

## 2026-12-23 – 7. bölüm, adım 1 (blok, kapsam, ömür)
- **Ne sordum:** —
- **Ne açıklandı:** Blok, kapsam (scope), otomatik ömür (automatic duration), gölgeleme (shadowing); Python'da `if` bloğunun yeni kapsam açmaması ↔ C++'ta her `{ }`'in açması. Kontrol sorusu (A/B/C/D) doğru cevaplandı.
- **Kodu kim yazdı:** `ch07/kapsam.cpp`'yi **ben yazdım**. İlk hâlde görevin "bloğun dışında tek `cout`" kısmını atladım, ipucuyla düzelttim.
- **Claude'un yaptıkları:** Kodu scratchpad'de test etti; soru defterine O bölümü kayıtlarını onayımla ekledi (22 Aralık).

## 2026-12-24 → 12-26 – 7. bölüm, adım 2–3 ve bölüm sonu
- **Ne sordum:** `ucus` görevinde tablonun hatalı olduğunu söyledim (sabiti yanlış hatırlamışım); alıştırmada en düşük değerin nasıl karşılaştırılacağı.
- **Ne açıklandı:** Global değişkenler, statik ömür, `static` yerel, namespace, linkage, `inline constexpr`; sınır değerin dahil olması (`<` ↔ `<=`); fonksiyonu `if` içinde yazmanın onu yeniden çalıştırması.
- **Kodu kim yazdı:** `ch07/log.cpp` (yardımsız), `ch07/ucus/sabitler.h`, `main.cpp` ve `alistirma.cpp`'yi **ben yazdım**, hataları ipucuyla düzelttim. 5 soru: 5/5.
- **Claude'un yaptıkları:** Kodları scratchpad'de test etti; `ch07/notlar.md`'yi ve bu kaydı yazdı. `sabitler.h` için verdiği anlatım örneği görevdeki dosyaya çok benziyordu (`maxIrtifa` satırı aynı). Alıştırmada bir beklenen değeri yanlış verdi (40 için en düşük 60 dedi, doğrusu 40).

## 2026-12-26 – 8. bölüm, adım 1–2 (switch, döngüler)
- **Ne sordum:** Kendi ArUco okuyucum (hedef: Mart'a kadar PGM eşikleme) için hangi bölümler gerekli; "ara sonuç" ne demek.
- **Ne açıklandı:** Gereken bölümler (8, 9, 10, 12, 13, 16, 28) ve üç aşama; `switch`, fallthrough; `while`, `do-while`, `for`, `break`/`continue`; PGM P2 biçimi, `>` ile dosyaya yazma; ara sonuç ve bit genişliği (7 × 255 = 1785 → 11 bit).
- **Kodu kim yazdı:** `ch08/mod.cpp` ve `ch08/desen.cpp`'yi (test resmi üreteci) **ben yazdım**, hataları ipucuyla düzelttim.
- **Claude'un yaptıkları:** Kodları scratchpad'de test etti. Projenin aşamalarını Claude önerdi, proje hedefi benim.

## 2026-12-26 – Depoyu herkese açma hazırlığı
- **Ne sordum:** Depoyu herkese açmak; özel bilgi varsa silinmesi.
- **Claude'un yaptıkları:** Dosyaları ve Git geçmişini taradı; `soru-defteri.md`, bu günlük ve `.gitignore`'u temizlik için düzenledi; geçmişi temizleyen komutları yazıp bir kopyada denedi. Komutları **ben çalıştırdım**. İsteğim üzerine `README.md`'yi yazdı. C++ kodu yazılmadı.

## 2026-12-27 – 8. bölüm, sabit eşikleme (`esik.cpp`, ayrı gizli depoda)
- **Ne sordum:** Kodumun kontrolü (üç kez).
- **Ne açıklandı:** `std::cin`'in akışta kaldığı yeri hatırlaması; `x`'in sayaç, pikselin veri olması; "control reaches end of non-void function" ↔ Verilog'da `else` eksikliğinden latch; mesajların `std::cout`'a yazılınca resmi bozması.
- **Kodu kim yazdı:** `esik.cpp`'yi **ben yazdım**. İlk hâl pikselleri okumuyor, test resminin formülünü yeniden hesaplıyordu; ipuçlarıyla düzelttim.
- **Claude'un yaptıkları:** Kodu scratchpad'de test etti (farklı bir 3x2 resim, sınır değeri, yanlış tür). "İlgisiz örnek" olarak döngüde sayı okuyup toplayan bir kod verdi (ipucu merdiveninin 3. basamağı); çözüme yakın bir ipucuydu.

## 2026-12-27 → 12-29 – 8. bölüm, adım 3 ve bölüm sonu
- **Ne sordum:** `std::cin` yazdığım hâlde neden terminale sayı girmediğim; resimlerin nereden okunacağı; toplam ile ortalamanın farkı.
- **Ne açıklandı:** Standart girdi ve yönlendirme; `std::exit`; `std::mt19937`, seed, `static` üreteç; `return`'ün yalnızca kendi fonksiyonunu bitirmesi; `std::cin`'in hata durumu (9. bölümden).
- **Kodu kim yazdı:** `ch08/noise.cpp`, `ch08/practise.cpp` ve `ch08/stats.cpp`'yi **ben yazdım**, hataları ipucuyla düzelttim. 5 soru: ilk denemede 3/5.
- **Claude'un yaptıkları:** Kodları scratchpad'de test etti; `ch08/notlar.md`'yi ve bu kaydı yazdı. `stats.cpp` görevini ilk anlatışında resmin nereden geldiğini yazmadı; "mesajları sil" derken `std::cin` satırlarının kalacağını belirtmedi. İlk test tablosu 128 sınırını denemiyordu, sonradan eklendi.

## 2026-12-30 – Küçük tiplerin büyümesi (10. bölüm)
- **Ne sordum:** `amount`'un ne olduğu ve fonksiyonun neden tek piksel aldığı.
- **Ne açıklandı:** Integral promotion, narrowing, wrap ↔ saturation; Verilog'da 8 ve 9 bitlik toplam farkı.
- **Kodu kim yazdı:** `ch10/brighten.cpp`'yi **ben yazdım**, hataları ipucuyla düzelttim. `addWrap` ilk denemede doğruydu.
- **Claude'un yaptıkları:** Kodu scratchpad'de test etti; `ch10/notlar.md`'yi ve bu kaydı yazdı. Görevde `amount`'u açık anlatmamıştı.
