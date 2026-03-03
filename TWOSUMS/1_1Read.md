## 📚Đây là bộ bài tập giúp vững kiến thức khi giải bài trên leet code

### Bắt đầu với bài tập đầu tiên, chúng ta có gì

# Làm quen với mảng, làm việc như một người quản lí

## Gợi ý logic:

-Xem mình như một người quản lý phòng trọ
-Có độ dài từng phòng
-Dùng vòng lặp hàng tháng để kiểm tra từng phòng
-Dùng điều kiện để tìm số phòng chẵn và phòng lẽ.

### mẹo nhỏ

--> Người quản lý giỏi không bao giờ tự đếm số lượng phòng bằng tay vì rất dễ nhầm lẫn khi khu trọ xây thêm phòng mới.
Thay vào đó, hãy dùng công thức: Số phòng = Tổng diện tích khu trọ / Diện tích 1 phòng
Code C: int chieu_dai = sizeof(arr) / sizeof(arr[0]);
