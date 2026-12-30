# C++ öğrenme günlüğüm

C++'ı sıfırdan öğrenirken yazdığım kodlar ve notlar. Konu sırası için
[learncpp.com](https://www.learncpp.com)'u izliyorum. Python'dan geliyorum,
bu yüzden notlarda iki dilin farkları da var.

Buradaki programlar küçük alıştırmalardır, bitmiş bir ürün değildir.
Yaptığım hataları ve nasıl düzelttiğimi de notlarda bıraktım.

## Bölümler

| Klasör | Konu | Durum |
|---|---|---|
| [ch00](ch00) | Kurulum, derleyici ve bağlayıcı | bitti |
| [ch01](ch01) | C++ temelleri | bitti |
| [ch02](ch02) | Fonksiyonlar, çok dosyalı programlar | bitti |
| [ch03](ch03) | Hata ayıklama, sanitizer, `assert` | bitti |
| [ch04](ch04) | Veri tipleri, taşma | bitti |
| [ch05](ch05) | Sabitler, `std::string`, `std::string_view` | bitti |
| [ch06](ch06) | Operatörler | bitti |
| [chO](chO) | Bit işlemleri, maskeler | bitti |
| [ch07](ch07) | Kapsam, ömür, linkage, namespace | bitti |
| [ch08](ch08) | Kontrol akışı: `switch`, döngüler, rastgele sayılar | bitti |
| [ch10](ch10) | Tip dönüşümleri: integral promotion | sürüyor |

Biten her bölümün klasöründe bir `notlar.md` var.

## Bakmaya değer birkaç dosya

- [chO/piksel.cpp](chO/piksel.cpp): 16 bitlik RGB565 pikselinden kırmızı, yeşil ve maviyi ayırır
- [chO/durum.cpp](chO/durum.cpp): bir İHA'nın durum bitlerini maskelerle okur ve değiştirir
- [ch08/desen.cpp](ch08/desen.cpp): PGM biçiminde bir test resmi üretir

## Derleme

Her programı uyarılar hata sayılacak şekilde ve sanitizer'larla derliyorum:

```
g++ -std=c++20 -Wall -Wextra -Wpedantic -Wconversion -Wsign-conversion -Werror -ggdb -fsanitize=address,undefined dosya.cpp -o dosya && ./dosya
```

Birden çok dosyalı programlarda (`ch02/cokdosya`, `ch02/quiz`) klasördeki bütün
`.cpp` dosyaları komuta yazılır.

## Yapay zekâ kullanımı

Konuları Claude Code ile çalışıyorum. Claude konuyu anlatır, kodumu inceler ve
ipucu verir. Alıştırmaların kodunu ben yazarım; notları, günlüğü ve bu
README'yi Claude yazar.

Claude'un yazdığı üç C++ dosyası var, üçü de içinde bilerek hata bırakılmış
çalışma malzemesidir: `ch03/hata_bul.cpp`, `ch03/alistirma.cpp` ve
`ch05/sarkan.cpp`. İlk ikisindeki hataları ben buldum ve düzelttim.

Hangi gün ne sorduğum ve kodu kimin yazdığı [ai-gunlugu.md](ai-gunlugu.md)
dosyasında, takıldığım yerler [soru-defteri.md](soru-defteri.md) dosyasında.
