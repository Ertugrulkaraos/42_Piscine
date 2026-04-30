## 📏 Norm Kuralları
Tüm kodlar **42 Norminette** standartlarına uygun olarak yazılmıştır:
- Fonksiyon başına en fazla 25 satır.
- Her dosyada en fazla 5 fonksiyon.
- Yasaklı kütüphane veya fonksiyon (örneğin `printf`) kullanılmamıştır; sadece `write` kullanılmıştır.

## 👤 İletişim
**Ertuğrul Karaosmanoğlu**
- GitHub: [@ertugrul](https://github.com/ertugrulkaraos)
- Okul: 42 Istanbul (Piscine April-May 2026)

---

### **Neden Bu README Etkili?**
1.  **Rozetler (Badges):** Sayfanın en üstündeki renkli rozetler, projenin profesyonel görünmesini sağlar.
2.  **Tablo Yapısı:** Hangi klasörde ne olduğunu Google robotları ve diğer kullanıcılar saniyeler içinde anlar.
3.  **Keywords:** "42 Istanbul", "C Programming", "Norminette" gibi anahtar kelimeler Chrome aramalarında öne çıkmana yardımcı olur.
4.  **Temizlik:** Markdown standartlarına tam uygundur, MacBook M2 ekranında harika görünür.

B42 İstanbul Piscine sürecindeki **C_00** projelerin için profesyonel, açıklayıcı ve Google aramalarında (SEO) seni öne çıkaracak bir `README.md` içeriği hazırladım. Bu içeriği kopyalayıp ana dizindeki `README.md` dosyanın içine yapıştırabilirsin.

---

# 42 Istanbul Piscine - C_00 Module

![C Programming](https://img.shields.io/badge/Language-C-00599C?style=for-the-badge&logo=c&logoColor=white)
![School](https://img.shields.io/badge/School-42_Istanbul-black?style=for-the-badge)

Bu depo, **42 İstanbul** (Piscine) eğitimi kapsamında tamamladığım **C_00** modülü projelerini içermektedir. C dilinin temel yapı taşları olan döngüler, koşullu ifadeler, fonksiyonlar ve standart çıktı yönetimi üzerine odaklanılmıştır.

## 🚀 Proje İçeriği

Aşağıdaki tabloda her bir egzersizin hangi konuyu ele aldığı ve dosya yapıları belirtilmiştir:

| Egzersiz | Klasör | Fonksiyon | Açıklama |
| :--- | :--- | :--- | :--- |
| **ex00** | `ex00/` | `ft_putchar` | Karakter yazdırma mantığı. |
| **ex01** | `ex01/` | `ft_print_alphabet` | `a`'dan `z`'ye alfabeyi yazdırma. |
| **ex02** | `ex02/` | `ft_print_reverse_alphabet` | Alfabeyi tersten (`z`-`a`) yazdırma. |
| **ex03** | `ex03/` | `ft_print_numbers` | `0`'dan `9`'a kadar rakamları yazdırma. |
| **ex04** | `ex04/` | `ft_is_negative` | Sayının işaretini kontrol etme (N/P). |
| **ex05** | `ex05/` | `ft_print_comb` | 3'lü artan sayı kombinasyonları. |
| **ex06** | `ex06/` | `ft_print_comb2` | İki adet 2 basamaklı sayı kombinasyonu. |
| **ex07** | `ex07/` | `ft_putnbr` | Tam sayıları (int) ekrana yazdırma algoritması. |
| **ex08** | `ex08/` | `ft_print_combn` | N basamaklı esnek kombinasyon algoritması. |

## 🛠️ Nasıl Çalıştırılır?

Herhangi bir egzersizi test etmek için bir `main.c` dosyası oluşturup ilgili fonksiyonu çağırabilir ve şu komutla derleyebilirsiniz:
```bash
cc -Wall -Wextra -Werror ft_putchar.c main.c -o test_program
./test_program
