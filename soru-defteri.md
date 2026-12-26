# Soru defteri

Takıldığım, yavaş ya da garip bulduğum şeyler. (Ana programdaki soru defterine de aktarılacak.)

## 0. Bölüm – Introduction / Getting Started

- **C++'ta büyük/küçük harf farkı yok sandım.** → Var (case-sensitive), Python'daki gibi. `int Main()` geçerli ama farklı bir fonksiyon; derleyici şikâyet etmez, bağlayıcı `main`'i bulamaz → `undefined reference to 'main'`.
- **Bağlayıcı hatasını "dosya bulunamadı" sandım (2 kez).** → Derleyici **bildirime** bakar ("bu isim var mı?"), bağlayıcı **tanım** arar ("gövdesi nerede?"). `undefined reference` = tanım yok, dosya değil.
- **Derleyici uzantılarını ve `-Wpedantic`'i hatırlamadım.** → Uzantı: derleyiciye özel, standartta olmayan özellik; başka derleyicide hata verir. `-Wpedantic` (+ `-Werror`) bunları yakalar → kod taşınabilir kalır.
- **Zaten `ch00` içindeyken `cd ch00` yazdım.** → Komut satırındaki yolu oku: `kullanici@bilgisayar:~/cpp-ogrenme/ch00$` = şu an `ch00`'dasın.
  - ⚠️ **Tekrarlayan hata** (1. bölümde 2 kez daha: `~/ch01`'de kaldım; `~/cpp-ogrenme`'deyken `degiskenler.cpp`'yi derlemeye çalıştım → `No such file or directory`). Alışkanlık: komuttan önce `$` solundaki yola bak; VS Code'da klasöre sağ tık → "Open in Integrated Terminal".

## 1. Bölüm – C++ Basics

- **`std::cin` yanlış girdide çökmüyor, sessizce devam ediyor (garip buldum).** → `int`'e `abc` girince değişken 0 olur, `cin` hata durumuna (fail state) geçer ve sonraki bütün `>>` okumaları **beklemeden atlanır**. `10.7` girince `10` okunur, `.7` tamponda kalır; sonraki `>>` onu okumaya çalışıp başarısız olur. Python'da `int(input())` → `ValueError` ile çöker; C++'ta kontrol programcının işi (9. bölüm). İHA örneği: hedef irtifa sessizce 0 olur.
- **Tamsayı bölmesi tuzağı.** → `double ort{}; ort = 7 / 2;` → **3** (3.5 değil). Sağ taraf önce hesaplanır; iki işlenen de `int` olduğu için bölme `int`'te yapılır, `.5` kesilir, sonra 3 → 3.0 olur. `-Wconversion` **uyarmaz** (int → double kayıpsız). Çözüm 6. bölümde. Ayrıca `1 / 2 * 10 = 0` ama `10 * 1 / 2 = 5`.
- **Görev kodunu yanlış dosyaya yazdım (3 kez).** → `ch00/main.cpp`'ye (ch01 görevi), kontrol sorusunu `degiskenler.cpp`'ye, `mesafe` programını `girdi.cpp`'ye. Her görevde önce görevde adı geçen dosyayı aç; VS Code sekmesindeki dosya adına bak.
- **"Önce `{}` sonra atama" alışkanlığı (2 kez: `mesafe.cpp`, `quiz.cpp`).** → Hata değil ama gereksiz: `int toplam{}; toplam = a + b;` yerine `int toplam{a + b};`. Değer belliyse tanımlarken ver.

## 2. Bölüm – Functions and Files

- **Parametreye nasıl değer vereceğimi bilemedim ("`batarya` yazınca kabul etmiyor").** → `getBatarya` içindeki `batarya` yerel değişkendir, fonksiyon bitince yok olur ve dışarıdan görülmez. Değer `return` ile dışarı çıkar. `main`'de bir değişkende saklanır (`double kapasite{getBatarya()};`), sonra argüman olarak verilir (`ucusSuresi(kapasite, akim)`). Fonksiyon bu değeri imzasındaki parametreye (tür + isim) alır. Global değişkene gerek yok. Python'da `k = get(); hesapla(k)` ile aynı.
- **`main.cpp`'de `#include "io.cpp"` yazdım → `multiple definition` (bağlayıcı hatası).** → `#include` dosyayı olduğu gibi yapıştırır. Bu yüzden tanımlar hem `main.cpp`'de hem `io.cpp`'de oluşur. `.cpp` dosyası asla `#include` edilmez, derleme komutuna eklenir (`g++ ... main.cpp io.cpp`). `main.cpp` sadece `io.h` dosyasını (bildirimleri) ekler. Header koruması bu hatayı çözmez, çünkü koruma sadece aynı `.cpp` dosyasının içinde işe yarar.
- **Derledim ama çalıştırmadım, "sayı yazdırmıyor" sandım.** → `g++` sadece derler, programı `./main` çalıştırır. İkisi birlikte: `g++ ... -o main && ./main`. `cin` kullanan programı VS Code'un ▷ Run düğmesiyle çalıştırma: Output sekmesi salt okunurdur, girdi yazılamaz. Programı terminalden çalıştır.

## 3. Bölüm – Debugging C++ Programs

- **`double / 0` sanitizer'a takılmıyor (tahminim "yakalar" idi).** → Tamsayıyı sıfıra bölmek UB'dir: sanitizer `division by zero` der, sanitizer'sız program `Floating point exception` ile çöker (ya da çökmez, garanti yok). `double` sayılarda ise IEEE 754 sonucu tanımlar: `2.5 / 0.0 = inf`, `0.0 / 0.0 = nan`. UB olmadığı için sanitizer sessiz kalır, program "Uçuş süresi: inf" gibi anlamsız bir sonuçla devam eder (anlam hatası). Python ikisinde de `ZeroDivisionError` verir.
- **`assert` kullanıcı girdisi için değil ("`-DNDEBUG`'da hata verir" sandım).** → `-DNDEBUG` (release) ile `assert` satırı önişlemci tarafından silinir, hiçbir hata **çıkmaz**, yanlış değer sessizce içeri girer. Normal derlemede ise kullanıcının yazım hatası programı çökertir. Kullanıcı girdisi `main`'de `if` ile kontrol edilir (8. bölüm). `assert` programcı hatası ve ön koşul içindir. İçine yan etki konmaz (`assert(getAkim() > 0)` → release'te girdi hiç okunmaz).
- **`#ifdef` ↔ `if` farkını tam bilemedim.** → `#ifdef`: önişlemci, derlemeden önce; kapalıyken satır programda **yok** (`g++ -E | grep` ile görüldü). `if`: program çalışırken karar verir; satır programda **var**, sadece atlanır. Python'da sadece `if DEBUG:` var.
- **Hata ayıklayıcıda girdi verememe / F tuşları.** → Program girdisi **TERMINAL** sekmesine yazılır, DEBUG CONSOLE'a değil (o gdb komutları içindir). Sayılar virgülsüz ve tek tek yazılır (`10, 110` → `cin` fail state). Program girdi beklerken F10 çalışmaz, çünkü program henüz durmamıştır. Dizüstü bilgisayarda F9/F10/F11 → **Fn** ile birlikte, ya da araç çubuğu düğmeleri.

## 4. Bölüm – Fundamental Data Types

- **Değerler fonksiyonlar arasında geçmiyordu (2. bölümden sonra ikinci kez).** → Bir fonksiyonun içindeki değişken dışarıdan görünmez. Değer içeri **parametreyle** girer, dışarı **`return`** ile çıkar. Kalıp: hesaplayan fonksiyon `return` eder; yazdıran fonksiyon onu çağırır, sonucu bir değişkende saklar, `if` ile karar verip yazar. Çağrılan fonksiyon yukarıda tanımlı olmalı ya da ileri bildirimi olmalı.
- **`std:cout` yazdım, sorunu `#include`'da sandım.** → Tek `:` ile `std` bir etiket (label) sayılır, `cout` bulunamaz: `'cout' was not declared` + `duplicate label 'std'`. Doğrusu `std::cout`. `#include` gerçekten çalışmasaydı mesaj `fatal error: ... No such file or directory` olurdu.
- **`0.1f + 0.2f == 0.3f` true çıktı, "esit degil" demiştim (garip).** → `double`'da aynı karşılaştırma false. `float`'ta yuvarlama hataları tesadüfen birbirini götürüyor. Ondalıklı sayılarda `==` sonucunu koda bakarak bilemezsin, bu yüzden kullanılmaz; "yeterince yakın mı" diye bakılır (6. bölüm).

## 5. Bölüm – Constants and Strings

- **`int`'e `50.9` okununca pilotun adı `.9` oldu.** → `cin >>` `int` için 50'yi alır, `.9` tamponda kalır, sonraki `getline` onu ad sanır. Hata bir satırda, belirtisi başka bir satırda çıkar. Okunan değişkenin türü girilecek değere uymalı (`double`). 1. bölümdeki `10.7` deneyiyle aynı.
- **`string_view` sarkması (dangling) doğru görünüyordu.** → Baktığı `std::string` bloğun sonunda yok oldu, program yine de `Ali Veli` yazdı (şans, UB). ASan `stack-use-after-scope` ile yakaladı. `string_view` parametre olarak kullanılır, fonksiyondan döndürülmez.
- **Sihirli sayıya isim verirken formülü değiştirdim.** → `yuzde / 100 * 18.5 - 2.0` ile `yuzde / 100 * (18.5 - 2.0)` aynı değil (%50'de 7.25 ↔ 8.25); ikincisinde güvenlik payı da yüzdeyle küçülür. Sadece sayının yerine ismi koy.

## 6. Bölüm – Operators

- **`-90 % 360` C++'ta −90 kalıyor (Python'da 270).** → C++'ta kalan soldaki sayının işaretini alır. `-1` ile çarpmak yönü ters çevirir (−90 → 90, doğu ↔ batı), `+ 180` sadece −90'da tesadüfen tutar. Doğrusu: önce `aci % 360`, sonuç negatifse **ona** `+ 360` (−45 → 315, −450 → 270, −360 → 0).
- **`0 < x < 100` C++'ta her zaman doğru.** → Önce `0 < x` hesaplanır (`true` = 1 ya da `false` = 0), sonra `1 < 100` ya da `0 < 100` → hep doğru. Python'daki zincirleme karşılaştırma C++'ta yok: `x > 0 && x < 100`. `-Wall` uyarır.
- **`bool` fonksiyonda `false` yolu eksikti.** → `if (...) return true;` yazıp bıraktım; koşul tutmayınca fonksiyon değer döndürmeden biter → UB, `control reaches end of non-void function`. Python'da `None` dönerdi ve `if None` yanlış sayılırdı. Her yol `return` etmeli; en kısası koşulu doğrudan döndürmek: `return yas >= 18;`.

## O Bölümü – Bit Manipulation

- **"1'i n basamak kaydır"ı x'in birlerini kaydırmak sandım (`0000'0110`, n = 1 → `0000'1010` buldum).** → Kaydırılan şey `1` sayısının kendisi (`0000'0001`). n basamak kayınca sadece n. kutuda 1 olan maske çıkar: n = 1 → `0000'0010`. x'e dokunulmaz; x ile maske sonra `^` / `|` / `&` ile birleşir → `0000'0100`. x'in kendisini kaydırmak ayrı bir işlem: `x << n`.
- **Maskeleri birleştirmek için Verilog'daki `{a, b}`'yi denedim.** → Verilog `{a, b}` bitleri **yan yana** ekler, sayı uzar (`0001`, `0010` → `0001'0010`). C++ `a | b` iki sayıyı **üst üste** koyar, uzunluk değişmez (`0000'0001 | 0000'0010` → `0000'0011`). C++'ta `{a, b}` başka bir şey. Verilog birleştirmesinin C++ karşılığı `(a << 4) | b`.
- **Fonksiyonun döndürdüğü değeri kullanmadım (bir günde üç kez).** → `std::bitset<8>{x};` ya da `kontrol(x);` tek başına bir değer üretir, kimse almazsa çöpe gider ve ekranda bir şey görünmez. Değeri bir yere ver: `std::cout << ...`, bir değişken ya da `if (kontrol(x))`. `if (kontrol)` gibi parantezsiz yazınca fonksiyon hiç çağrılmaz (`-Waddress`).

## 7. Bölüm – Scope, Duration, and Linkage

- **Yapılmamış bir 5. ölçüm çıktı.** → `olcumEkle(12);` yazdıktan sonra `if (ucus::kritikBatarya > olcumEkle(12))` da yazdım. Fonksiyonu `if` içinde yazmak eski sonucu okumaz, fonksiyonu **yeniden çalıştırır**: `static` sayaç arttı, satır tekrar basıldı. Bir kez çağır, sonucu sakla: `int sonCagri{olcumEkle(12)};`, sonra `if`'te `sonCagri`'yı kullan.
- **`static` kelimesinin iki ayrı anlamı var.** → Fonksiyonun **içinde** ömrü uzatır: değişken çağrılar arasında yaşar, başlangıç değeri sadece ilk çağrıda verilir. Fonksiyonun **dışında** iç linkage yapar: isim sadece kendi dosyasından görünür.
