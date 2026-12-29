# 8. Bölüm – Control Flow

## Öğrenilen kavramlar
- **`if` tuzağı:** süslü parantez yoksa `if`'e yalnızca ilk satır bağlıdır.
- **`switch`:** tek bir tam sayı değerine göre dallanır. `break` unutulursa sonraki `case`'e geçilir (**fallthrough**); derleyici uyarır (`-Wimplicit-fallthrough`). Üst üste `case` yazmak ise normaldir.
- **Döngüler:** `while` (önce kontrol), `do-while` (en az bir kez çalışır), `for` (sayaçlı).
- **`break`** döngüden çıkar. **`continue`** turun kalanını atlar: `for`'da `++i`'ye, `while`'da doğrudan koşula gider.
- **Off-by-one:** `y < 480` → 480 tur, `y <= 480` → 481 tur.
- **`unsigned` geri sayım:** `x >= 0` hep doğrudur, döngü bitmez. `int` kullan.
- **`return` yalnızca kendi fonksiyonunu bitirir.** Programı bitirmek için `main`'den `return 1;` ya da (nadiren) `std::exit(1)`.
- **Rastgele sayı:** `std::mt19937` (üreteç) + `std::uniform_int_distribution` (aralık, iki uç dahil). Aynı seed → aynı dizi. Üreteç bir kez oluşturulur.
- **`std::cin` = standart girdi:** `<` ve `|` ile dosyadan ya da başka programdan gelebilir. Kaldığı yeri hatırlar.
- **Girdi hatası (9. bölümden):** okuma başarısız olunca program durmaz, sonraki okumalar da başarısız olur. Kontrol: `if (!std::cin)`.
- **PGM P2:** `P2`, genişlik, yükseklik, en büyük değer, pikseller. Mesajlar `std::cerr`'e, yoksa resim bozulur.

## Python ve Verilog ile farklar
| Python | C++ |
|---|---|
| `int("abc")` hata verir | `std::cin >>` sessizce hata durumuna geçer |
| `random.seed(42)` | `std::mt19937 mt{42};` |
| `random.randint(1, 6)` | `std::uniform_int_distribution dice{1, 6};` |
| `sys.exit(1)` | `std::exit(1)` |

- Verilog `case`'te fallthrough yoktur, `break` gerekmez.
- Değer döndürmeyen yol ↔ eksik `else`'ten doğan latch.
- 640×480 pikselin toplamı en fazla 78 336 000 → 27 bit.

## Yaptığım hatalar ve düzeltmeleri
- `noise.cpp`: üreteci fonksiyonun içinde `static` olmadan oluşturdum → 32 piksel de 95 çıktı.
- `noise.cpp`: başlığı ve piksel arası boşluğu unuttum → `esik` resmi okuyamadı.
- `stats.cpp`: `std::cin >>` satırlarını sildim → her değer 0 kaldı.
- `stats.cpp`: `checkType(tur);` cevabını kullanmadım → `if (!checkType(tur))`.
- `stats.cpp`: "128 ya da üstü" için `>` yazdım → `>=`. (7. bölümdeki sınır hatasının aynısı.)
- `stats.cpp`: `minPixel{256}` yalnızca 255'lik resimde çalışıyordu → dosyadan okunan en büyük değerle başlattım.

## Tekrar edilecek
- [ ] `while` içinde `continue`: sayaç her yolda ilerliyor mu?
- [ ] `return` hangi fonksiyonu bitiriyor?
- [ ] Sınır değeri dahil mi (`>` ↔ `>=`): testte sınırın kendisini dene
- [ ] Fonksiyonun döndürdüğü cevabı kullan

## Bölüm sonu
- 5 soru: ilk denemede **3/5**, kalan ikisi (`continue`, `return`) ipucuyla düzeldi.
- Alıştırma `stats.cpp` (min, max, ortalama, parlak piksel sayısı): bütün testler geçti.
