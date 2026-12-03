# 1. Bölüm – C++ Basics

## Öğrenilen kavramlar
- **İfade / talimat (statement):** En küçük bağımsız iş birimi, `;` ile biter. C++ satıra değil `;`'ye bakar.
- **İfade / değer üreten (expression):** Değer üreten her şey: `5`, `x`, `2 * x + 1`. Sonuna `;` → expression statement. `2 * x;` hiçbir şey yapmaz → `statement has no effect` hatası.
- **Önişlemci yönergesi:** `#include <iostream>` derlemeden önce dosyayı kopyalar, `;` almaz.
- **Çıkış kodu (exit status):** `return 0` = başarı, başka sayı = sorun. `echo $?` son programın kodunu gösterir; `&&` buna bakar. Her Linux programının (g++ dahil) çıkış kodu var.
- **Yorumlar:** `//` tek satır, `/* */` çok satır (iç içe olmaz). Dosya başı → **ne**, blok → **nasıl**, ifade yanı → **neden**. Her satıra yorum şart değil; iyi isim yorumun işini görür.
- **Nesne (object):** Değer tutan bellek alanı. **Değişken:** isimli nesne. **Tanımlayıcı (identifier):** isim.
- **Statik tür (static typing):** Tür derlemede belli, değişmez. C++ değişkeni = **kutu**, Python = **etiket**.
- **Değer semantiği:** `int b{a};` → kopya; `b`'yi değiştirmek `a`'yı etkilemez.
- **Atama ↔ ilk değer verme:** `x = 5;` atama, `int x{5};` ilk değer. **Süslü parantez** daraltan dönüşümü (narrowing) reddeder: `int y{4.7};` → hata; `int y = 4.7;` → sessizce 4.
- **Fonksiyon dışında sadece tanım/bildirim** yazılabilir; atama vb. talimatlar fonksiyon içinde (`'e' does not name a type`).
- **`std::cout <<`:** Zincirlenir, çünkü `std::cout << a` `std::cout`'u döndürür. Boşluk/satır sonu eklemez.
- **`'\n'` ↔ `"\n"`:** Tek tırnak = char, çift tırnak = string (Python'da aynıydı, C++'ta farklı tür).
- **`std::endl`:** `\n` + flush (tamponu boşalt) → yavaş. `'\n'` kullan. Python'da `print(..., flush=True)`.
- **`std::cin >>`:** Değişkenin türüne göre okur; boşluk/Enter'a kadar. **Girdi tamponu:** Tamponda veri varsa beklemez. Yanlış girdide değişken 0, `cin` **fail state** → sonraki okumalar atlanır. Çökmez, sessizdir.
- **İlk değeri verilmemiş değişken:** Çöp değer. Okumak = **tanımsız davranış (UB)**: her şey olabilir, doğru görünmek dahil. "Denedim çalıştı" UB'nin yokluğunu kanıtlamaz → **her zaman ilk değer ver.**
- **İsimler:** Harf/rakam/`_`, rakamla başlamaz, anahtar kelime olmaz. Gelenek: **camelCase**, `_` ile başlama, anlamlı ve birimi belli (`irtifaMetre`).
- **Boşluk:** Derleyici görmezden gelir; girinti sadece insan için → yanlış girinti yanıltır (`return` sonrası ulaşılamaz kod, g++ uyarmaz).
- **Operatörler:** tekli/ikili/üçlü; dönüş değeri + yan etki. `*` `/` soldan sağa.
- **Tamsayı bölmesi:** `7 / 2 = 3`. `1 / 2 * 10 = 0` ama `10 * 1 / 2 = 5`. `double ort{}; ort = 7 / 2;` → **3** (bölme önce int'te yapılır; `-Wconversion` uyarmaz!).

## Python ile farklar
| Python | C++ |
|---|---|
| `x = 5; x = "a"` olur | `int x{5}; x = "a";` derleme hatası |
| Değişken = etiket (referans) | Değişken = kutu (değer) |
| Tanım = atama | İlk değer verme ≠ atama |
| Değer atanmamış → `NameError` | Değişken var, içinde çöp → UB |
| Üst seviyede kod çalışır | Çalışan her şey bir fonksiyonda; program `main`'den başlar |
| `print(a, b)` → `3 4` | `std::cout << a << b` → `34` |
| `input()` hep str | `cin` değişkenin türüne göre okur |
| `int("abc")` → `ValueError`, çöker | `cin >> x` + `abc` → sessizce 0, fail state |
| `7 / 2 = 3.5`, `7 // 2 = 3` | `7 / 2 = 3`, `7.0 / 2 = 3.5` |
| `True` / `False` | `true` / `false` |
| Girinti = blok | `{ }` = blok, girinti süs |

## Yaptığım hatalar ve düzeltmeleri
- Görev kodunu yanlış dosyaya yazdım (3 kez: `ch00/main.cpp`, kontrol sorusu `degiskenler.cpp`'ye, `mesafe` `girdi.cpp`'ye) → her görev için doğru dosyayı aç.
- Yanlış klasörde komut çalıştırdım (2 kez) → `$` solundaki yola bak.
- Kontrol sorusunda "derlenir mi?" yerine "ne yazdırır?"ı cevapladım → soruyu dikkatli oku.
- `int a{3.7}` → 3.7 tutar sandım → `int` kutusu ondalık tutamaz; ya hata ya kesilme.
- `irtifa = 120.5` → "int'e str" dedim → `120.5` bir `double`, str tırnaklı olur.
- `cin`'e `abc` → derleme hatası sandım → derleyici kullanıcının ne yazacağını bilemez; sorun çalışma zamanında (runtime).
- Kaydetmeden derledim (diskteki kod ≠ ekrandaki kod) → `Ctrl+S`, sekmedeki ● işaretine bak.
- Literal olarak `x{3}` dedim → `x` değişken; literal `2`, `3` gibi doğrudan yazılan değer. `<<`'yu operatör saymadım.

## Tekrar edilecek
- [ ] Değer belliyse **tanımlarken** ver: `int toplam{a + b};` (önce `{}` sonra atama alışkanlığı 2 kez görüldü)
- [ ] "Ne" anlatan yorumlar yerine iyi isim + gerekirse "neden" yorumu
- [ ] İstenen çıktı biçimine uy (quiz: `6 + 4 is 10`)
- [ ] Sözde kodla başlama alışkanlığı (2 kez atlandı; 2. bölümde programlar büyüyünce dene)
- [ ] Negatif / saçma girdiler (−1 dakika → −180 m) → 8–9. bölümde kontrol

## Bölüm sonu
- 5 soru: **5/5**, ipucusuz.
- Quiz (iki sayı topla/çıkar): doğru çalışıyor; stil notları yukarıda.
