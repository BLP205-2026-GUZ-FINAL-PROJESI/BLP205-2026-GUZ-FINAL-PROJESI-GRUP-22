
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
