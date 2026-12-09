# 2. Bölüm – Functions and Files

## Öğrenilen kavramlar
- **Fonksiyon çağrısı:** Program fonksiyona atlar, gövdeyi çalıştırır, çağrıldığı yere geri döner.
- **Dönüş değeri (return value):** `int f()` → bir `int` geri verir. `void` → hiçbir şey vermez.
  - `return` ≠ yazdırmak. Dönen değer bir değişkene atanmazsa **kaybolur**.
  - `void` olmayan bir fonksiyonda `return` unutulursa → **UB** (`-Werror=return-type` yakalar).
- **Parametre ↔ argüman:** Parametre imzadaki değişkendir (tür + isim). Argüman çağrıda verilen değerdir.
- **Değerle aktarım (pass by value):** Argüman **kopyalanır**. Fonksiyonun içinde parametreyi değiştirmek çağıranı etkilemez. Aynı isim aynı değişken demek değildir.
- **Yerel kapsam ve ömür:** Yerel değişken bloğun sonunda yok olur. Değer dışarıya **`return`** ile çıkar, içeriye **parametre** ile girer.
- **Çağır → sakla → argüman olarak ver:** `double akim{getAkim()};` → `ucusSuresi(kapasite, akim);`
- **Parantezsiz fonksiyon adı:** `ucusSuresi` (parantezsiz) fonksiyonu çağırmaz, fonksiyonun adresi olur. Python'da `f` ↔ `f()`.
- **Değerlendirme sırası belirsiz (unspecified evaluation order):** `getBatarya() / getAkim()` gibi bir ifadede hangisinin önce çağrılacağı garanti değildir. Sıra önemliyse çağrıları ayrı satırlara yaz.
- **DRY:** Aynı kod tekrarlanıyorsa fonksiyon yap. **Bir fonksiyon, bir iş.**
- **İleri bildirim (forward declaration):** `int f(int x);`. Derleyiciye "bu isim var" der. Derleyici yukarıdan aşağı okur.
- **Bildirim ↔ tanım:** Derleyici bildirime bakar, bağlayıcı tanım arar.
  - Bildirim yok → derleme hatası (`not declared in this scope`).
  - Tanım yok → bağlayıcı hatası (`undefined reference`).
- **ODR (tek tanım kuralı):** Aynı dosyada iki tanım → derleme hatası (`redefinition`). Farklı dosyalarda iki tanım → bağlayıcı hatası (`multiple definition`).
- **Çok dosyalı program:** Her `.cpp` ayrı derlenir (*translation unit*). Hepsi komuta yazılır: `g++ ... main.cpp io.cpp -o main`.
- **Ad alanı (namespace):** `std::cout` = `std` içindeki `cout`. `::` kapsam operatörü.
  - `using namespace std;` kullanma: isim çakışması (`count` ↔ `std::count`), ve yeni C++ sürümleri kodu bozabilir.
- **Önişlemci:** `#include` dosyayı olduğu gibi yapıştırır (`g++ -E`: 15 satır → 43.335 satır). `#define`, `#if 0 … #endif` (yönerge satırına `;` konmaz).
- **Header dosyası:**
  - `.h` sadece **bildirim** içerir, tanımlar `.cpp`'ye gider.
  - `""` kendi dosyan, `<>` standart kütüphane.
  - Her `.cpp` önce **kendi** `.h` dosyasını ekler.
  - Her dosya kullandığını kendisi ekler (`mesafe.h`'nin `iostream`'e ihtiyacı yok).
  - **`.cpp` asla `#include` edilmez.**
- **Header koruması (header guard):** `#ifndef IO_H` / `#define IO_H` / `#endif`. Aynı `.cpp` içinde header'ın **iki kez** eklenmesini engeller. Farklı `.cpp` dosyaları arasındaki `multiple definition` hatasını **çözmez**. `#pragma once` standart değil, derleyici uzantısı.
- **Program tasarlama:** hedef → gereksinimler (kullanıcı gözünden) → fonksiyon ağacı (imzalarla) → `main` sırası (sözde kod) → elle hesaplanmış test değeri → kod, adım adım derleyerek.

## Python ile farklar
| Python | C++ |
|---|---|
| `def f(x):` | `int f(int x)`. Dönüş türü ve parametre türü zorunlu. |
| `return` yoksa `None` | `void` değilse `return` şart, yoksa UB |
| Fonksiyonu kullanmadan önce tanımlamak yeterli (çalışma zamanı) | Derleyici yukarıdan aşağı okur → tanım ya da ileri bildirim önce gelir |
| `if` / `for` bloğu kapsam açmaz | Her `{ }` yeni kapsam açar |
| `import mesafe` | `#include "mesafe.h"` + `mesafe.cpp` derleme komutunda |
| `from math import *` | `using namespace std;`. İkisi de kaçınılacak şey. |
| Modül bir kez yüklenir | Header koruması olmazsa aynı dosya iki kez yapıştırılır |

## Yaptığım hatalar ve düzeltmeleri
- `#if 0;` → yönerge satırına `;` konmaz.
- Header korumasında `#define` unutuldu → koruma işe yaramaz.
- Fonksiyon gövdesi header'a yazıldı → header'da sadece bildirim olur.
- `' m\n'` → tek tırnak tek karakter içindir (multichar literal). Metin için `" m\n"`.
- snake_case ile camelCase karıştırıldı.
- Tasarım: `int` bir değer `/ 1000` → tamsayı bölmesi tuzağı. Tasarım aşamasında yakalandı.
- Tasarım: `getBatarya` hem okuyup hem çeviriyordu → bir fonksiyon, bir iş.
- `batarya.cpp`:
  - `double` fonksiyonda `return` yoktu.
  - `std::cout << ucusSuresi` parantezsiz yazıldı (adres yazdırır).
  - Formülde `/ 1000` yerine `* 1000` vardı.
  - Bütün işler tek `cout` zincirindeydi → sorular yanlış sırayla çıktı.
  - Düzeltildi: `main` değerleri alıp parametre olarak verdi.
- "Parametreye nasıl değer veririm?" diye takıldım → `irtifa.cpp`'de zaten yapmıştım. Yerel değişken dışarıdan görülmez, değer `return` ile çıkar.
- Quiz: `main.cpp`'de `#include "io.cpp"` yazdım → `multiple definition`. `.cpp` derleme komutuna eklenir, include edilmez.
- Quiz: `io.cpp` kendi header'ını eklemiyordu → eklendi.
- Programı derledim ama çalıştırmadım (`g++` sadece derler, çalıştırmaz → `./main`). Claude verdiği komutta `./main`'i yazmamıştı.

## Tekrar edilecek
- [ ] Derle **ve** çalıştır: `g++ ... -o main && ./main`. `cin` kullanan programı Run düğmesiyle değil, terminalden çalıştır (Output sekmesi salt okunurdur).
- [ ] Çağır → değişkende sakla → argüman olarak ver
- [ ] Header'da sadece bildirim; `.cpp` asla `#include` edilmez; her `.cpp` önce kendi `.h` dosyasını ekler
- [ ] Koruma adı dosya adından büyük harfle: `IO_H`, `MESAFE_H`
- [ ] Bir fonksiyon, bir iş: `writeAnswer` hem topluyor hem yazdırıyor. Benim bilinçli kararım, ama fonksiyonun adıyla yaptığı iş tutmuyor.
- [ ] Sözde kodu koddan **önce** yaz (batarya'da tasarım yapıldı; quiz'de yine atlandı)

## Bölüm sonu
- 5 soru: **5/5** (1. soruda kopyanın yönü ters söylendi, 4. soruda `cout`/`count` karıştı; ana fikirler doğruydu).
- Alıştırma (`quiz/`: readNumber + writeAnswer → io.h / io.cpp / main.cpp): derleniyor, `3 + 4 → Toplam: 7`.
