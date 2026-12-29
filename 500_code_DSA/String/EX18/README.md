# Exercise 18: Remove AB and C from a String in Place

## 1. Đề bài

> **String — 18. Remove AB and C from a String in Place**
>
> Remove every uppercase `C` and every `AB`, including pairs formed by earlier removals.

* **Input:**
  * Line 1: A line of up to 1000 ASCII characters, including spaces.
* **Output:** Print the resulting string or `Empty` if no character remains.

---

## 2. Ý tưởng thuật toán

Khi xóa `C` trong `ACB`, hai ký tự còn lại ghép thành `AB` nên ta phải xóa tiếp. Ta dùng ngay phần đầu của chuỗi để lưu các ký tự còn giữ.

1. Dùng `i` để đọc và `index` để đánh dấu vị trí sẽ ghi tiếp. Gặp `C` thì bỏ qua.
2. Nếu gặp `B` và ký tự vừa giữ là `A`, giảm `index` đi 1. Thao tác này loại cả cặp `AB`.
3. Các ký tự khác được ghi vào `str[index]`, sau đó tăng `index`. Cuối cùng đặt ký tự kết thúc chuỗi.

Độ phức tạp thời gian $O(n)$, bộ nhớ phụ $O(1)$.

---

## 3. Giải thích các hàm trong code

* **`remove_char`**: Ghi đè kết quả lên chuỗi ban đầu, mỗi ký tự chỉ được đọc một lần.
* **`main()`**: Nhập chuỗi rồi kiểm tra có ký tự nào còn lại sau khi xóa hay không.

---

## 4. Test Cases & Output

### Test Case 1: Tạo thêm cặp AB sau khi xóa
* **Input:**
```text
XACBY
```
* **Output:**
```text
XY
```

### Test Case 2: Xóa hết chuỗi
* **Input:**
```text
AABBC
```
* **Output:**
```text
Empty
```

### Test Case 3: Phân biệt chữ hoa và chữ thường
* **Input:**
```text
CabABd
```
* **Output:**
```text
abd
```
