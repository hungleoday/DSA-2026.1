# Exercise 3: Check if an Expression is Balanced

## 1. Đề bài

> **Stack — 3. Check if an Expression is Balanced**
>
> Check whether all pairs of parentheses, square brackets and braces close in the correct order.

* **Input:**
  * Line 1: An expression of at most 1000 ASCII characters.
* **Output:** Print `True` or `False`. Ignore characters other than brackets.

---

## 2. Ý tưởng thuật toán

Dấu ngoặc mở gần nhất phải được đóng trước. Chẳng hạn `([)]` có đủ số dấu mở và đóng nhưng dấu `)` xuất hiện khi trên đỉnh vẫn là `[`.

1. Duyệt từng ký tự, nếu là ngoặc mở thì đưa vào ngăn xếp.
2. Khi gặp ngoặc đóng, nếu ngăn xếp rỗng thì trả về `0`. Nếu còn phần tử, lấy dấu mở trên đỉnh ra và so sánh loại ngoặc.
3. Duyệt hết chuỗi, chỉ trả về `1` khi không còn dấu mở nào chưa được ghép.

Độ phức tạp thời gian $O(n)$, bộ nhớ phụ $O(n)$ với $n$ là độ dài biểu thức.

---

## 3. Giải thích các hàm trong code

* **`check_balance(char str[])`**: Dùng mảng `stack` để lưu các dấu ngoặc mở đang chờ được đóng.
* **`main()`**: Đọc cả dòng biểu thức và in kết quả kiểm tra.

---

## 4. Test Cases & Output

### Test Case 1: Ngoặc lồng nhau
* **Input:**
```text
a * [b + (c - d)]
```
* **Output:**
```text
True
```

### Test Case 2: Đóng sai thứ tự
* **Input:**
```text
{[(])}
```
* **Output:**
```text
False
```

### Test Case 3: Còn ngoặc mở
* **Input:**
```text
((x + 1)
```
* **Output:**
```text
False
```
