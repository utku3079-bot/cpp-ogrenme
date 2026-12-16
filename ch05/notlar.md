# 5. Bölüm – Constants and Strings

## Öğrenilen kavramlar
- **`const`:** ilk değerinden sonra değişmez (`assignment of read-only variable`). Değer çalışırken belli olabilir (kullanıcı girdisi).
- **`constexpr`:** değer **derleme sırasında** bilinmeli. `cin`'den gelen değer olmaz (`not usable in a constant expression`). `constexpr` bir değerin içindeki her şey de sabit olmalı.
- **Seçim:** kodu yazarken belli → `constexpr`; çalışırken belli, sonra değişmiyor → `const`; sürekli değişiyor → sıradan değişken.
- **Sihirli sayı (magic number):** anlamı belli olmayan sayı. İsimli sabit yap, formülü değiştirme. `yuzde / 100`'deki 100 sihirli değil.
- **Global değişken:** `constexpr` ise sorun yok; değişebilen global değişkenden kaçın.
- **Sayı yazımı:** `0b1010`, `0xFF`, `1'000'000` (Verilog: `4'b1010`, `8'hFF`).
- **`std::string`** (`<string>`): metnin sahibi, değiştirilebilir. `+` ile birleşir, `length()` işaretsizdir → `int` için `static_cast<int>`.
- **`std::to_string(5)`:** sayıyı metne çevirir. Yazdırırken `<<` daha sade.
- **Metin okumak:** `cin >>` ilk boşlukta durur. `std::getline(std::cin >> std::ws, ad)` bütün satırı okur; `std::ws` önceki `cin >>`'den tamponda kalan `'\n'`'i atlar.
- **`std::string_view`** (`<string_view>`): metnin sahibi değil, sadece bakar, kopyalamaz. Parametre ve `constexpr` metin sabiti için. `getline` ona okuyamaz.
- **Sarkma (dangling):** asıl metin yok olunca `string_view` boşa bakar → UB. Sanitizer'sız doğru görünebilir, ASan `stack-use-after-scope` der. `string_view` **döndürme**.

## Python ile farklar
| Python | C++ |
|---|---|
| `G = 9.8` (büyük harf sadece gelenek) | `constexpr double g{9.8};` derleyici zorlar |
| `len(ad)` | `ad.length()` (işaretsiz) |
| `str` değiştirilemez | `std::string` değiştirilebilir |
| `input()` bütün satırı alır | `cin >>` boşlukta durur, `'\n'` tamponda kalır |
| `"a" + str(5)` | `"a" + std::to_string(5)` |
| `return a, b` (tuple) | `return` tek değer döndürür |

## Yaptığım hatalar ve düzeltmeleri
- `voltaj` global ve değiştirilebilirdi → `constexpr`.
- Enerjiyi tutan değişkene `kapasitemiz` dedim → `enerji`. Birim W değil **Wh**.
- `kartYaz(int, char ad)` ve `return numara, ad;` → `std::string` / `string_view`, `void`.
- `getline`'ı `string_view` ile kullandım → okunan metni `std::string` saklar.
- Sabitlere isim vermek yerine parantez ekledim: `* (18.5 - 2.0)` → formül değişti, güvenlik payı da yüzdeyle küçüldü.
- Alıştırma: `getBatarya` içinde `int batarya` → `50.9` girince `.9` tamponda kaldı ve pilot adı oldu → `double`.

## Tekrar edilecek
- [ ] Okunan değişkenin türü girilecek değere uymalı (1. bölümdeki `10.7` ile aynı hata)
- [ ] Tam sayı olmayan girdilerle de test et
- [ ] `string` + `int` birleştirme: `std::to_string`
- [ ] İsim verirken formülü değiştirme

## Bölüm sonu
- 5 soru: **4/5** (4b ve 5b yarım).
- Alıştırma (`alistirma.cpp`, iniş uyarısı): **yardımsız** yazıldı; hesap / yazdırma / okuma ayrı. %50 → 7.25, %80 → 12.8, %10 → HEMEN IN. Tek hata (`int` ↔ `double`) ipucuyla düzeltildi.
