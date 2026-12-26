# 7. Bölüm – Scope, Duration, and Linkage

## Öğrenilen kavramlar
- **Kapsam (scope):** bir ismin nerede görüldüğü. **Ömür (duration):** değişkenin ne kadar yaşadığı. **Bağlantı (linkage):** ismin başka dosyalardan görülüp görülmediği.
- **Blok:** her `{ }` yeni bir kapsam açar. İçinde tanımlanan değişken `}`'da yok olur (otomatik ömür).
- **Değeri bloktan dışarı taşımak:** değişkeni bloktan önce tanımla, içeride sadece ata.
- **Gölgeleme (shadowing):** iç blokta aynı isimle tanımlanan değişken dıştakini gizler. Dıştakinin değeri değişmez. Kaçın.

| | kapsam | ömür |
|---|---|---|
| yerel | blok | blok bitene kadar |
| `static` yerel | blok | program bitene kadar |
| global | dosya | program bitene kadar |

- **Global değişken:** sabit değilse kaçın, her fonksiyon değiştirebilir. `constexpr` global sorun değil. Ad: `g_...`.
- **`static` yerel:** başlangıç değeri sadece **ilk çağrıda** verilir, sonra değerini hatırlar.
- **`static`'in iki anlamı:** fonksiyonun içinde ömrü uzatır, dışında iç linkage yapar.
- **Linkage:** fonksiyonlar ve sabit olmayan globaller dış; `const`/`constexpr` ve `static` globaller iç. Başka dosyadaki `static` fonksiyonu çağırmak **bağlayıcı** hatası verir (`undefined reference`).
- **Namespace:** isim çakışmasını önler, `ucus::maxIrtifa`. `using namespace std;` kullanma.
- **Paylaşılan sabitler:** başlık dosyasında, namespace içinde `inline constexpr`.

## Python ile farklar
| Python | C++ |
|---|---|
| `if`/`for` yeni kapsam açmaz | her `{ }` açar |
| globali değiştirmek için `global x` gerekir | her fonksiyon doğrudan değiştirir |
| modül: `math.sqrt` | namespace: `std::sqrt` |
| `from x import *` | `using namespace x;` (ikisi de önerilmez) |

## Yaptığım hatalar ve düzeltmeleri
- `kapsam.cpp`: sonucu blokların içinde iki `cout` ile yazdım; görev dışarıda tek `cout` istiyordu.
- `ucus/main.cpp`: `irtifa < maxIrtifa` → 120'yi reddetti. "En fazla 120" = `<=`. Sabitin değerini yanlış hatırlayıp tabloyu hatalı sandım.
- `alistirma.cpp`: `lowestBatary < lowestBatary` (kendisiyle karşılaştırma, hep yanlış) → yeni ölçümle karşılaştırılmalı.
- `alistirma.cpp`: `olcumEkle(12)` hem tek başına hem `if` içinde çağrıldı → yapılmamış bir ölçüm sayıldı. Dönen değeri değişkende sakla.

## Tekrar edilecek
- [ ] Fonksiyonu `if` içinde yazmak onu yeniden çalıştırır
- [ ] Sınır değeri dahil mi (`<` ↔ `<=`)
- [ ] `static`'in iki anlamı

## Bölüm sonu
- 5 soru: **5/5**.
- `log.cpp` (`static` sayaç) ilk denemede, yardımsız çalıştı.
- Alıştırma (`ucus/alistirma.cpp`): ölçüm sayacı + en düşük batarya, iki düzeltmede bitti. `static int lowestBatary{batarya}` fikri benim.
