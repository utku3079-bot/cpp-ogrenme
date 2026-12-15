# 4. Bölüm – Fundamental Data Types

## Öğrenilen kavramlar
- **Bit / bayt:** n bit → 2ⁿ farklı değer. Adresi olan en küçük birim bayttır, bu yüzden `bool` 1 bayt.
- **Tür (type):** bitlerin kaç bayt olduğunu ve nasıl yorumlanacağını söyler (65 ↔ `'A'`). `void` türünde değişken olmaz.
- **`sizeof`:** bayt sayısı. Bu sistemde: short 2, int 4, long 8 (Windows'ta 4), long long 8, float 4, double 8, long double 16, bool 1, char 1.
- **İşaretli tamsayı (signed):** −2ⁿ⁻¹ … 2ⁿ⁻¹−1. short: −32.768…32.767; int: ±2,1 milyar.
- **Taşma (overflow):** işaretli → **UB**, UBSan yakalar ama program devam eder. Sanitizer'sız sessiz: `2147483647 + 1` → `-2147483648`.
- **İşaretsiz tamsayı (unsigned):** 0 … 2ⁿ−1. Taşma tanımlıdır, başa döner (wrap-around): `3u - 5u` → 4.294.967.294. Sanitizer **yakalamaz**. "Negatif olamaz" diye kullanma; bit işlemleri ve donanım için kullan.
- **Sabit genişlikli türler (`<cstdint>`):** `std::int32_t`, `std::uint16_t`… Protokol, dosya, donanım için (MAVLink). Sıradan sayılar için `int`.
- **`std::int8_t` / `std::uint8_t`** çoğu sistemde `char`'dır, `cout` karakter yazar → `static_cast<int>(x)`.
- **`std::size_t`:** `sizeof`'un döndürdüğü işaretsiz tür.
- **Ondalıklı:** `float` ~7, `double` ~15–16 anlamlı basamak. Varsayılan `double`. `1.5` double, `1.5f` float. `123456789.0f` → 123456792.
- **Yuvarlama hatası:** `0.1 + 0.2` → 0.30000000000000004 (`std::setprecision(17)`, `<iomanip>`). Ondalıklı sayıda `==` kullanma, sonucu kestirilemez (`float`'ta `0.1f + 0.2f == 0.3f` true, `double`'da false).
- **`bool`:** `true`/`false`; `cout` 1/0 yazar, `std::boolalpha` ile true/false. Karşılaştırmalar `bool` döndürür; `== true` yazmaya gerek yok.
- **`if` / `else`:** koşul parantez içinde, birden fazla satır için `{ }`. `=` atama, `==` karşılaştırma.
- **`char`:** 1 baytlık tamsayı, ASCII ile harfe çevrilir (`'a'` = 97). Türkçe karakter `char`'a sığmaz.
- **`static_cast<tür>(x)`:** açık dönüşüm. Tamsayı bölmesinin çözümü: `static_cast<double>(a) / b`.
- **`{}` ve daraltma:** `int x{3000000000};`, `float f{12.05};` ve sabit olmayan `int` → `double` derlenmez.

## Python ile farklar
| Python | C++ |
|---|---|
| `int` sınırsız | Sabit boyut, taşabilir |
| `float` = 64 bit | Karşılığı `double` |
| `ord('A')`, `chr(65)` | `static_cast<int>('A')`, `static_cast<char>(65)` |
| `True` / `False` | `true` / `false`, 1/0 yazdırılır |
| `if x > 0:`, `elif`, `and/or/not` | `if (x > 0)`, `else if`, `&& / \|\| / !` |
| `7 / 2` = 3.5 | `7 / 2` = 3 |

## Yaptığım hatalar ve düzeltmeleri
- `std:cout` (tek iki nokta) → `std::cout`. Sorunu `#include`'da sandım; hata mesajı `'cout' was not declared` diyordu.
- Kopyala-yapıştır: her satırda `sizeof(sayi1)` → derlense de yanlış sonuç.
- `isPositive`'in döndürdüğü `bool` kullanılmıyordu, fonksiyon mesajı da kendisi yazıyordu → karar `main`'e taşındı.
- Alıştırma: her şey tek fonksiyondaydı, değerler fonksiyonlar arasında geçmiyordu → parametre ile içeri, `return` ile dışarı.
- Alıştırma: `cout`'ta değişkenler karıştı (`80.4 saniyede yukseklik: 100`). Sebebi `yukseklik2` adının iki ayrı anlamda kullanılması → anlamlı isimler.

## Tekrar edilecek
- [ ] **Değeri fonksiyonlar arasında taşımak** (parametre + `return`). 2. bölümden sonra ikinci kez zorladı.
- [ ] Bir fonksiyon, bir iş: hesaplayan `return` eder, yazdıran onu çağırır
- [ ] Çalıştırmadan önce beklenen değeri elle hesapla
- [ ] İşaretli taşma (UB) ↔ işaretsiz wrap-around (tanımlı)
- [ ] Ondalıklı sayıları "yeterince yakın mı" diye karşılaştırma (6. bölüm)

## Bölüm sonu
- 5 soru: **4,5/5** (yarım puan `float ==` tahmininden).
- Alıştırma (`alistirma.cpp`, düşen yük): hesap ve yazdırma ayrı, 100 m ve 2 s → 80.4. Görev 0–5 saniyeyi yazdırmaktı; zamanı kullanıcıdan almayı ben tercih ettim.
