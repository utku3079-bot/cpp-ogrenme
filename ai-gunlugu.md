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
