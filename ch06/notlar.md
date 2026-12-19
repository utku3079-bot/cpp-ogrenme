# 6. Bölüm – Operators

## Öğrenilen kavramlar
- **Bileşik atama:** `+=`, `-=`, `*=`, `/=`, `%=`.
- **`++` / `--`:** `x++` önce eski değeri verir sonra artırır, `++x` önce artırır. Tek başına satırda `++x` kullan, başka ifadenin içine koyma.
- **Üs:** `**` yok. `std::pow` (`<cmath>`, sonuç `double`); kare için `x * x`. `^` üs değil, XOR.
- **`%` (kalan):** sadece tamsayılarda. Sonuç **soldaki sayının işaretini** alır: `-90 % 360 = -90`. Tamsayı bölmesi sıfıra doğru keser: `-7 / 2 = -3`.
- **Yönü 0–359'a getirmek:** önce `aci % 360`, sonuç negatifse `+ 360`.
- **Karşılaştırma:** `==`, `!=`, `<`, `>`, `<=`, `>=` → `bool`.
- **Mantık:** `&&`, `||`, `!`. `&&` önce yapılır, karışıksa parantez koy.
- **Kısa devre:** `&&`'nin solu yanlışsa sağı çalışmaz → `adet != 0 && toplam / adet > 10`.
- **`0 < x < 100` tuzağı:** `(0 < x)` → 1 ya da 0, sonra `< 100` hep doğru. Doğrusu `x > 0 && x < 100` (`-Wall` uyarır).
- **Ondalıklı karşılaştırma:** `std::abs(a - b) < esik`.
- **Koşul operatörü:** `kosul ? a : b` bir değer üretir. İki kol aynı türde olmalı; `cout` içinde parantez koy.
- **`bool` döndüren fonksiyon:** her yol `return` etmeli. Kısa yolu `return batarya >= minBatarya && ...;`.

## Python ile farklar
| Python | C++ |
|---|---|
| `and` / `or` / `not` | `&&` / `\|\|` / `!` |
| `0 < x < 100` çalışır | `x > 0 && x < 100` |
| `-90 % 360 = 270` | `-90 % 360 = -90` |
| `-7 // 2 = -4` | `-7 / 2 = -3` |
| `2 ** 3` | `std::pow(2.0, 3.0)` |
| `a if k else b` | `k ? a : b` |
| `x += 1` (`++` yok) | `++x` |
| `return` yoksa `None` | `return` yoksa UB, derlenmez (`-Werror=return-type`) |

## Yaptığım hatalar ve düzeltmeleri
- `yonDuzelt`: önce `-1` ile çarptım (−90 → 90, ters yön), sonra `+ 180` (sadece −90'da tesadüfen doğru), sonra `+ 360`'ı ham açıya ekledim (−450 → −90). Doğrusu: `% 360`'ın sonucuna `+ 360`.
- `bool` fonksiyonlarda `false` yolu eksikti → `control reaches end of non-void function`.
- `hedef - irtifa < 0.5` → İHA hedefin üstündeyken de "hedefte" der → `std::abs`.
- Sabitleri tanımlayıp kodda yine sayı yazdım (iki kez).
- Alıştırma: dönüş açısını tur sayısı sandım (`donus * 360`); eşik sabitini bataryanın kendisi gibi kullandım → batarya hiç okunmadı, hep DEVAM.
- Beklenen değerleri elle hesaplayıp çıktıyla karşılaştırmadım; hatalar testlerde görünüyordu.

## Tekrar edilecek
- [ ] Görev metnini dikkatli oku (derece ↔ tur, eşik ↔ değer)
- [ ] Çalıştırınca çıktıyı beklenen değerle karşılaştır
- [ ] Tanımladığın sabiti kullan
- [ ] Soru mesajları ve etiketler doğru olsun

## Bölüm sonu
- 5 soru: **4,5/5** (`0 < x < 100` ipucuyla).
- Alıştırma (`alistirma.cpp`, görev özeti): `?:` kullanıldı; iki hata (derece/tur, eşik/değer) ipucuyla düzeldi. 3725 → 62 dk 5 sn, 10 − 30 → 340, 29.9 → DON.
