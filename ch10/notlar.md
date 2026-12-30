# 10. Bölüm – Type Conversion (sürüyor)

## Küçük tipler hesapta büyür (integral promotion)
- C++ `int`'ten küçük tipleri hesaptan önce `int`'e çevirir: `uint8_t` 200 + 100 = **300**.
- Taşma, sonuç 8 bite geri konurken olur: `static_cast<std::uint8_t>(300)` → **44** (300 − 256).
- Ortalama alırken önce kesme: `(a + b) / 2` = 150, ama 8 bite kesilmiş toplamın yarısı 22.
- **Wrap:** `(pixel + amount) & 0xFF`, 8 bitlik toplayıcı gibi. **Saturation:** 255'i geçerse 255.
- `std::cout`, `uint8_t`'yi karakter olarak yazar → `static_cast<int>(x)`.

| | `200 + 100` |
|---|---|
| Python | 300 |
| C++ `a + b` | 300 (`int`) |
| Verilog `wire [7:0] s = a + b;` | 44 |
| Verilog `wire [8:0] s = a + b;` | 300 |

## Yaptığım hatalar ve düzeltmeleri
- `addSaturate`: önce `else` yolu yoktu, sonra toplam yerine yalnızca `amount` döndürdüm.
- `main`: döngüde `y`'yi kullanmadım, aynı iki satır 6 kez yazıldı.
- Son iki sütunda `static_cast<int>` yoktu, sayı yerine karakter çıktı.

## Tekrar edilecek
- [ ] Döngü değişkeni döngünün içinde kullanılıyor mu?
- [ ] Verilog'da toplam için bir bit fazla yer ver
