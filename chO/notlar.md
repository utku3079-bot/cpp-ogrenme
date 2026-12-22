# O Bölümü – Bit Manipulation

## Öğrenilen kavramlar
- **Bit operatörleri:** `&` (ikisi de 1 → 1), `|` (biri 1 → 1), `^` (farklıysa 1), `~` (hepsini çevir). Sütun sütun çalışırlar.
- **Maske:** operatörün hangi bitlere dokunacağını söyleyen sayı.
  | operatör | maskede 0 | maskede 1 |
  |---|---|---|
  | `\|` | dokunma | 1 yap |
  | `&` | 0 yap | dokunma |
  | `^` | dokunma | ters çevir |
- **Dört işlem** (`m = 1u << n`):
  oku `(x & m) != 0` · aç `x |= m` · kapat `x &= ~m` · çevir `x ^= m`.
- **Kapatmada `~` şart:** `x &= m` n. bit dışındaki **bütün bitleri** siler; `~m` = "her yer 1, sadece n. bit 0".
- **`1u << n`:** `0000'0001`'i n basamak kaydırır, sadece n. bit 1 olur. Kaydırılan `1`, x değil. Bit numarası sağdan, 0'dan başlar (Verilog `x[0]`). `u` → işaretsiz, `-Wsign-conversion` hatası çıkmaz.
- **Öncelik tuzağı:** `x & m != 0` = `x & (m != 0)` = `x & 1`. Her zaman `(x & m) != 0`.
- **Kaydırma:** `>>` sağdan taşan bitleri atar, sola 0 koyar (`unsigned`). Değişken değişmez, `>>=` değiştirir.
- **Kaydır + maskele:** `(piksel >> 5) & 0b111111` → RGB565'ten yeşil. Verilog `piksel[10:5]` karşılığı.
- **Maskeleri birleştirme:** `GPS | batarya | kamera` → tek maske.
- **Hepsi açık mı:** `(x & maske) == maske`. Biri açık mı: `(x & maske) != 0`.
- **`std::bitset<8>{x}`:** sayıyı bit olarak yazdırır (`<bitset>`).
- **İkiye tümleyen (two's complement):** eksisi = bitleri çevir + 1. İşaretli sayıda en soldaki bitin değeri −128 (8 bit). `-1` = `1111'1111`, `1000'0000` = −128.
- **Kural:** bit işlemleri hep `unsigned` sayılarla.
- Onaltılık rakam = 4 bit (8-4-2-1). Ben ikilik yazımı (`0b...'...`) tercih ediyorum.

## Python ile farklar
| Python | C++ |
|---|---|
| `x \| (1 << n)` | `x \| (1u << n)` |
| `~5` → `-6` (sınırsız bit) | `~5u` → `4294967290` (32 bit) |
| `bin(x)` | `std::bitset<8>{x}` |
| işaretli/işaretsiz yok | bit işlemleri `unsigned` ile |

| Verilog | C++ |
|---|---|
| `{a, b}` yan yana ekler, sayı uzar | `a \| b` üst üste koyar, uzunluk aynı |
| `x[10:5]` | `(x >> 5) & 0b111111` |
| `{a, b}` karşılığı | `(a << 4) \| b` |

## Yaptığım hatalar ve düzeltmeleri
- Sıfırlardan oluşan maskeler yazdım; maskede 1 = "geçir" olduğunu sonra oturttum.
- "1'i n basamak kaydır"ı x'in birlerini kaydırmak sandım → `0000'1010` buldum. Doğrusu: maske `0000'0010`, sonuç `0000'0100`.
- `std::bitset<8>{...}` satırlarını `std::cout` olmadan yazdım; `kontrol(x);` sonucunu kullanmadım (bugün üç kez). Döndürülen değeri biri kullanmazsa çöpe gider.
- `int` döndüren fonksiyonda `unsigned` hesap → `-Wsign-conversion`.
- `bool` fonksiyondan yazı döndürdüm → iki yazı da `true`.
- `if (ucuskontrol)` → `(x)` eksik, fonksiyon çağrılmadı (`-Waddress`).
- `(x & GPS) & (x & batarya)` → farklı sütunlar, hep 0. Önce `|` ile birleştir, sonra `== maske`.
- `(x & kosullar)` tek başına → üçünden biri yeterli oldu; x = 3'ü denemeden "oldu" dedim.

## Tekrar edilecek
- [ ] Fonksiyonun döndürdüğü değeri kullan (`cout`, değişken, `if`)
- [ ] Tablodaki **bütün** girişleri dene, çıktıyı karşılaştır
- [ ] "Hepsi açık" ↔ "biri açık" farkı
- [ ] İkiye tümleyen: bir sayının eksisini elle bul

## Bölüm sonu
- 5 soru: **4,5/5** (2. soruda "diğer bitler de silinir" eksikti).
- Alıştırma (`durum.cpp`, İHA durum kaydı): maskeler, birleşik maske, `bool` kontrol, bit çevirme. Dört düzeltmede bitti; 11 → hazır, 3 → hazır değil, 9 → hazır değil.
