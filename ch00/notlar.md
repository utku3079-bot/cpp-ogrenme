# 0. Bölüm – Introduction / Getting Started

## Öğrenilen kavramlar
- **Makine kodu (machine code):** CPU'nun anladığı tek dil. İşlemciye özel (x86 ≠ ARM).
- **Derleyici (compiler):** Her `.cpp` dosyasını **tek başına** makine koduna çevirir → `.o` (object file). Dosyalar birbirini görmez.
- **Bağlayıcı (linker):** `.o` dosyalarını + standart kütüphaneyi birleştirip **çalıştırılabilir dosya (executable)** yapar.
- **Bildirim (declaration) / tanım (definition):**
  - Derleyici: "Bu isim var mı?" → bildirime bakar.
  - Bağlayıcı: "Bu ismin gövdesi nerede?" → tanım arar.
- **Kütüphane (library):** Önceden yazılmış/derlenmiş kod. Standart kütüphane (`iostream`) g++ ile gelir; OpenCV gibiler sonradan kurulur.
- **Taşınabilirlik (portability):** Kaynak kod taşınabilir; derlenmiş dosya değil (Linux `main` Windows'ta çalışmaz).
- **C++ felsefesi:** "Programcıya güven" → yanlışta seni durdurmayabilir (**undefined behavior**). "Kullanmadığının bedelini ödemezsin" → hızlı.
- **`main`:** Program buradan başlar. Başlangıç kodu (`_start`) `main`'i çağırır; yoksa bağlayıcı hatası.
- **`\n`:** Yeni satır karakteri (escape sequence). `std::cout` kendiliğinden eklemez.

## Derleme komutumuzdaki bayraklar
| Bayrak | Anlamı |
|---|---|
| `-std=c++20` | C++20 standardına göre derle |
| `-Wall -Wextra` | Yaygın + ek uyarılar |
| `-Wconversion -Wsign-conversion` | Veri kaybı / işaretli-işaretsiz dönüşüm uyarıları |
| `-Wpedantic` | Standart dışı **derleyici uzantılarını** (compiler extensions) yakala → taşınabilirlik |
| `-Werror` | Uyarıları hataya çevir (görmezden gelinip birikmesinler) |
| `-ggdb` | Dosyaya debug bilgisi ekle (gdb için). Boyutu büyütür, hızı düşürmez |
| `-O2` (kullanmıyoruz) | Optimizasyon: hızlandırır ama kodu yeniden düzenler → debug zorlaşır |

- **Debug** yapılandırması: `-O0 -ggdb` (öğrenirken). **Release:** `-O2`, debug bilgisi yok.
- Deney sonucu: `debug 31.376` / `-O0 16.120` / `-O2 16.144` bayt → fark `-ggdb`'den. `-O2` dosyayı küçültmedi bile.

## Python ile farklar
| Python | C++ |
|---|---|
| Yorumlanır, `.py` her seferinde çalıştırılır | Önce derlenir, ayrı çalıştırılabilir dosya oluşur |
| Hata çoğu zaman o satıra gelince (çalışırken) | Birçok hata derlemede; program hiç oluşmaz |
| `print` sona `\n` ekler | `std::cout` hiçbir şey eklemez |
| Girinti blok belirler | `{ }` blok belirler; girinti sadece okunabilirlik |
| Satır sonu yeter | Her ifade (statement) `;` ile biter |
| `import math` çalışırken yüklenir | `#include` derlemede dosyayı ekler; kütüphane bağlamada eklenir |
| Büyük/küçük harf duyarlı | **Aynı şekilde** duyarlı (`Main` ≠ `main`) |

## Hata mesajı okuma
- Biçim: `dosya:satır:sütun: error: ...`. **İlk hatadan başla**, sonrakiler onun yan etkisi olabilir.
- Satır numarası yaklaşıktır: eksik `;` → hata çoğu zaman **sonraki** satırda bildirilir.
- `note:` hata değil, ek bilgi (bazen `did you mean ...?`).
- `undefined reference` / `ld returned 1 exit status` → bağlayıcı hatası (satır numarası yok).
- `fatal error` → derleme hemen durur (örn. `#include <iostrem>`).

## Yaptığım hatalar ve düzeltmeleri
- Zaten `ch00` içindeyken `cd ch00` → komut satırındaki yolu (`~/cpp-ogrenme/ch00$`) oku.
- "C++'ta büyük/küçük harf farkı yok" sandım → var; `Main` geçerli ama farklı bir fonksiyon.
- Bağlayıcı hatasına "dosya bulamadı" dedim (2 kez) → bağlayıcı **tanım** arar, dosya değil.
- `cout`'u fonksiyon sandım → bir **nesne (object)**.
- Tahmin ettim ama deneyi hemen çalıştırmadım → tahmin + deney birlikte.

## Tekrar edilecek
- [ ] Bildirim ↔ tanım; derleyici hatası ↔ bağlayıcı hatası ayrımı
- [x] Derleyici uzantıları ve `-Wpedantic` (2026-11-30 tekrar soruldu, ipucusuz doğru)
- [ ] Derleme çıktısını kontrol et; `g++ ... && ./main` kullan (eski `main` tuzağı)
