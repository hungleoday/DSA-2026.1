# Exercise 49: Reverse a String Without Recursion

## 1. Đề bài

> **String — 49. Reverse a String Without Recursion**
>
> Reverse the characters of a string in place using a loop.

* **Input:**
  * Line 1: A line of up to 1000 ASCII characters, including spaces.
* **Output:** Print the reversed string.

---

## 2. Ý tưởng thuật toán

Ta đổi chỗ ký tự đầu với ký tự cuối, sau đó làm tương tự với phần còn lại ở giữa.

1. Đặt `left = 0`, `right = n - 1`.
2. Khi `left < right`, dùng biến `tmp` để đổi chỗ hai ký tự.
3. Tăng `left` và giảm `right`. Nếu độ dài lẻ thì ký tự chính giữa được giữ nguyên.

Độ phức tạp thời gian $O(n)$, bộ nhớ phụ $O(1)$.

---

## 3. Giải thích các hàm trong code

* **`reverse_string(char str[], int n)`**: Dùng hai chỉ số đi từ hai đầu vào giữa để đảo trực tiếp chuỗi.
* **`main()`**: Nhập cả dòng, bỏ ký tự xuống dòng rồi in chuỗi sau khi đảo.

---

## 4. Test Cases & Output

### Test Case 1: Độ dài chẵn
* **Input:**
```text
abcd
```
* **Output:**
```text
dcba
```

### Test Case 2: Có khoảng trắng
* **Input:**
```text
DSA 1
```
* **Output:**
```text
1 ASD
```

### Test Case 3: Một ký tự
* **Input:**
```text
x
```
* **Output:**
```text
x
```
