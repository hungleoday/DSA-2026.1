# Exercise 52: Check if a String is a Palindrome

## 1. Đề bài

> **String — 52. Check if a String is a Palindrome**
>
> Check whether a string reads the same forward and backward.

* **Input:**
  * Line 1: A line of up to 1000 ASCII characters, including spaces.
* **Output:** Print `True` or `False`. Compare all characters exactly, including spaces and case.

---

## 2. Ý tưởng thuật toán

Chuỗi đối xứng có từng cặp ký tự cách đều hai đầu giống nhau. Ta có thể dừng ngay khi tìm thấy một cặp khác nhau.

1. Đặt `left` ở đầu và `right` ở cuối chuỗi.
2. Nếu `str[left] != str[right]` thì trả về `0`. Nếu giống nhau thì dịch hai chỉ số vào giữa.
3. Khi hai chỉ số gặp nhau hoặc đi qua nhau, các cặp đều đã khớp nên trả về `1`.

Độ phức tạp thời gian $O(n)$, bộ nhớ phụ $O(1)$.

---

## 3. Giải thích các hàm trong code

* **`is_palindrome`**: Với chuỗi dài $n$, hàm so sánh nhiều nhất $\lfloor n/2 \rfloor$ cặp ký tự.
* **`main()`**: Nhập chuỗi, gọi `is_palindrome` rồi in kết quả tương ứng.

---

## 4. Test Cases & Output

### Test Case 1: Độ dài lẻ
* **Input:**
```text
level
```
* **Output:**
```text
True
```

### Test Case 2: Độ dài chẵn
* **Input:**
```text
abba
```
* **Output:**
```text
True
```

### Test Case 3: Khác chữ hoa và thường
* **Input:**
```text
Abba
```
* **Output:**
```text
False
```
