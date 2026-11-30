# Soru defteri

Takıldığım, yavaş ya da garip bulduğum şeyler. (Ana programdaki soru defterine de aktarılacak.)

## 0. Bölüm – Introduction / Getting Started

- **C++'ta büyük/küçük harf farkı yok sandım.** → Var (case-sensitive), Python'daki gibi. `int Main()` geçerli ama farklı bir fonksiyon; derleyici şikâyet etmez, bağlayıcı `main`'i bulamaz → `undefined reference to 'main'`.
- **Bağlayıcı hatasını "dosya bulunamadı" sandım (2 kez).** → Derleyici **bildirime** bakar ("bu isim var mı?"), bağlayıcı **tanım** arar ("gövdesi nerede?"). `undefined reference` = tanım yok, dosya değil.
- **Derleyici uzantılarını ve `-Wpedantic`'i hatırlamadım.** → Uzantı: derleyiciye özel, standartta olmayan özellik; başka derleyicide hata verir. `-Wpedantic` (+ `-Werror`) bunları yakalar → kod taşınabilir kalır.
- **Zaten `ch00` içindeyken `cd ch00` yazdım.** → Komut satırındaki yolu oku: `kullanici@bilgisayar:~/cpp-ogrenme/ch00$` = şu an `ch00`'dasın.
