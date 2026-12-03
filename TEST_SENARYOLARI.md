
**Testi yapan:** Necati Arda Kılıç  
**Test edilen sürüm:** Modül 1 ve 2’nin ayrı çalışan `kutuphane_sunum.exe` sürümü

| Modül | Test | Uygulanan adım | Beklenen sonuç | Gerçekleşen sonuç | Durum |
| --- | --- | --- | --- | --- | --- |
| 1 | Boş katalog | Boş katalogda `5` ile listeleme, `7` ile analiz yapıldı. | Her iki işlemde boş katalog mesajı gösterilir. | Kendi sonucunu yaz. | Kontrol et |
| 1 | Kitap ekleme | ID 20 sona, ID 10 başa, ID 15 ise ID 20’nin önüne eklendi. | Üç kitap `10, 15, 20` sırasıyla listelenir. | İleri listede `10, 15, 20` görüldü. | Geçti |
| 1 | Liste yönleri | `5` ile ileri, `6` ile geri listelendi. | Aynı kayıtlar iki yönde birbirinin tersi sırayla görünür. | İleri `10, 15, 20`, geri `20, 15, 10` görüldü. | Geçti |
| 1 | Dosyaya yazma ve okuma | Üç kitap `10` ile dosyaya yazıldı, `11` ile geri okundu. | Kaydedilen kayıtlar aynı sırayla görüntülenir. | `kitaplar.txt` içindeki üç kayıt ekranda gösterildi. | Geçti |
| 1 | Kitap silme | Ortadaki 15 silindi, sona 30 eklendi. Ardından baştaki 10 ve sondaki 30 silindi. | Her silmeden sonra kalan kitaplar doğru sırada görünür. | Sırasıyla `10, 20`, `20, 30` ve yalnızca `20` görüldü. | Geçti |
| 1 | Dairesel duyuru listesi | `Kutuphane acik` ve `Yeni kitaplar geldi` duyuruları eklenip listelendi. | Her duyuru bir kez görünür ve listeleme biter. | İki duyuru birer kez gösterildi, alt menü geri geldi. | Geçti |
| 2 | Boş yığın ve kuyruk | Kayıt eklemeden `2` ile Pop ve `6` ile Dequeue yapıldı. | Program boş yapı uyarısı verir ve menüye döner. | `Yigin bos.` ve `Kuyruk bos.` mesajları görüldü. | Geçti |
| 2 | Yığın sırası (LIFO) | Önce `Kitap eklendi`, sonra `Duyuru eklendi` kaydı eklendi. Peek, Pop ve tekrar Peek yapıldı. | Son kayıt önce gösterilir ve çıkarılır. Sonraki Peek ilk kaydı gösterir. | `Duyuru eklendi` gösterildi ve çıkarıldı. Ardından `Kitap eklendi` üstte göründü. | Geçti |
| 2 | Kuyruk sırası (FIFO) | Önce Ada Yilmaz, sonra Efe Kaya eklendi. Listeleme ve iki kez Dequeue yapıldı. | İlk eklenen öğrenci önce çıkar. | Listede önce Ada, sonra Efe göründü. Çıkarma sırası da Ada, ardından Efe oldu. | Geçti |
**Test edilen sürüm:** Komşuluk matrisi ve bina seçimi eklenmiş ortak sürüm.

| Test | Uygulanan adım | Beklenen sonuç | Gerçekleşen sonuç | Durum |
| --- | --- | --- | --- | --- |
| Komşuluk matrisi | Ana menüden `4`, Modül 4 alt menüsünden `1` seçildi. | Yedi bina için 7×7 mesafe tablosu görüntülenir. Çift yönlü yolların iki hücresinde de aynı mesafe yer alır. | 7×7 matris görüntülendi. Giriş–Öğrenci İşleri mesafesi iki yönde de `50 m` olarak gösterildi. | Geçti |
| BFS | Modül 4’te `2` seçildi. Başlangıç binası olarak `0` (Giriş) girildi. | Giriş’ten başlanır. Önce doğrudan komşular, sonra diğer erişilebilir binalar gezilir. | Giriş → Öğrenci İşleri → Yemekhane → Kafe → Amfi → Spor Salonu → Kütüphane sırası görüldü. | Geçti |
| DFS | Modül 4’te `3` seçildi. Başlangıç binası olarak `0` girildi. | Gezinme Giriş’ten başlar. Bir dalda ilerlenir ve erişilebilir her bina bir kez gösterilir. | Giriş → Öğrenci İşleri → Yemekhane → Spor Salonu → Kütüphane → Kafe → Amfi sırası görüldü. | Geçti |
| Dijkstra | Modül 4’te `4` seçildi. Başlangıç `0` (Giriş), hedef `6` (Kütüphane) girildi. | En kısa rota Giriş → Yemekhane → Kütüphane ve toplam mesafe `110 m` olur. | Beklenen rota ve `110 m` mesafe ekranda gösterildi. | Geçti |
| Geçersiz bina numarası | Dijkstra’da başlangıç olarak `9` girildi. | Program uyarı verir ve başlangıç numarasını yeniden ister. | `Gecersiz bina numarasi` uyarısı geldi ve yeniden giriş istendi. | Geçti |
| Ana menüye dönüş ve tekrar açma | Modül 4 alt menüsünde `0` seçildi. Ana menüden tekrar `4`, ardından `1` seçildi. | Ana menüye dönülür. Modül yeniden açıldığında aynı matris görüntülenir. | Ana menüye dönüldü ve ikinci açılışta aynı 7×7 matris görüldü. | Geçti |
**Testi yapan:** Ali Çınar Çetin
## Modül 3 — Sıralama ve Arama Testleri

**Testi yapan:** Tarıkhan Torunoğlu  
**Test edilen sürüm:** Dört modülün aynı ana menüden açıldığı ortak sürüm.

**Test verisi:** Modül 1’de kitaplar sırasıyla listenin sonuna eklendi.

| Kitap ID | Kitap adı | Sayfa sayısı |
| --- | --- | ---: |
| 20 | Sefiller | 300 |
| 10 | Küçük Prens | 100 |
| 15 | Hayvan Çiftliği | 150 |

| Test | Uygulanan adım | Beklenen sonuç | Gerçekleşen sonuç | Durum |
| --- | --- | --- | --- | --- |
| Boş katalog | Kitap eklemeden Modül 3’te `1` seçildi. | Boş katalog uyarısı görünür. | `Katalog bos. Once Modul 1'den kitap ekleyin.` mesajı görüldü. | Geçti |
| Bubble Sort | Kitaplar eklendikten sonra Modül 3’te `1` seçildi. | Kitaplar sayfa sayısına göre sıralanır. Karşılaştırma ve takas sayıları gösterilir. | Sayfa sırası `100, 150, 300` oldu. Sayaçlar görüntülendi. | Geçti |
| Insertion Sort | Modül 3’te `2` seçildi. | Kitaplar sayfa sayısına göre sıralanır. Karşılaştırma ve kaydırma sayıları gösterilir. | Sayfa sırası `100, 150, 300` oldu. Sayaçlar görüntülendi. | Geçti |
| Quick Sort | Modül 3’te `3` seçildi. | Kitaplar ID’ye göre sıralanır. Karşılaştırma ve takas sayıları gösterilir. | ID sırası `10, 15, 20` oldu. Sayaçlar görüntülendi. | Geçti |
| Binary Search — Var olan ID | Modül 3’te `4` seçildi ve `15` girildi. | ID 15 olan kitap bulunur ve arama adım sayısı gösterilir. | Hayvan Çiftliği kaydı ve arama adım sayısı görüntülendi. | Geçti |
| Binary Search — Olmayan ID | Modül 3’te `4` seçildi ve `999` girildi. | Kitabın bulunamadığı bildirilir ve arama adım sayısı gösterilir. | `Kitap bulunamadi.` mesajı ve arama adım sayısı görüntülendi. | Geçti |
| Katalog sırasının korunması | Sıralamalardan sonra Modül 1’e dönüldü ve `5` ile ileri listeleme yapıldı. | Modül 3 dizi kopyasını sıralar. Katalog ekleme sırasını korur. | Modül 1’de kitaplar `20, 10, 15` sırasıyla listelendi. | Geçti |
