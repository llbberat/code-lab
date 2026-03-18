

# 🛡️ C Encryption & Decryption Lab

Bu proje, metinleri belirli bir anahtar (**Vigenère şifreleme mantığına benzer**) kullanarak şifreleyen ve dosya sistemine kaydeden küçük bir C uygulamasıdır. 
`code-lab` deponun ilk temel araçlarından biridir.

## 🚀 Özellikler
* **Şifreleme (Encryption):** Girilen cümleyi `"firefly"` anahtarını kullanarak karakter bazlı kaydırır ve `key.txt` dosyasına kaydeder.
* **Şifre Çözme (Decryption):** Dosyadaki şifreli metinleri okur, anahtarı tersine uygular ve orijinal mesajı ekrana basar.
* **Dosya Yönetimi:** Tüm şifreli kayıtları tek komutla temizleme (silme) imkanı sunar.
* **Buffer Güvenliği:** `fgets` ve `strcspn` kullanımıyla giriş hataları ve satır sonu karakterleri kontrol altına alınmıştır.

## 🛠️ Nasıl Çalışır?
Program, her karakterin ASCII değerini anahtar kelimedeki karakterlerin değerleriyle toplayarak yeni bir karakter oluşturur:

$$\text{Şifreli Karakter} = \text{Orijinal Karakter} + \text{Anahtar Karakter}$$

## 📖 Kullanım
1. Kodu derleyin:
   ```bash
   gcc encryption_tool.c -o encryptor
   ```
2. Programı çalıştırın:
   ```bash
   ./encryptor
   ```
3. Menüden yapmak istediğiniz işlemi seçin (1: Şifrele, 2: Oku, 3: Sil, 4: Çıkış).

## 📂 Dosya Yapısı
* `key.txt`: Şifrelenmiş verilerin saklandığı dosya.
* `encryption_tool.c`: Kaynak kod dosyası.

## ⚠️ Not
Şu anki sürümde anahtar kelime kod içerisinde sabit (`firefly`) olarak tanımlanmıştır. Gelecek sürümlerde kullanıcıdan dinamik anahtar alma özelliği eklenebilir.

