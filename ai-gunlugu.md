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
