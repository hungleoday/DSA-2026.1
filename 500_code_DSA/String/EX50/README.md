# Exercise 50: Reverse a String Using Recursion

## 1. Đề bài

> **String — 50. Reverse a String Using Recursion**
>
> Use recursion to reverse a string in place.

* **Input:**
  * Line 1: A line of up to 1000 ASCII characters, including spaces.
* **Output:** Print the reversed string.

---

## 2. Ý tưởng thuật toán

Ta đọc từng ký tự từ trái sang phải và lưu nó vào biến `tmp` của lần gọi hiện tại. Khi các lời gọi đệ quy kết thúc, ký tự được ghi lại theo thứ tự ngược.

1. Nếu đã đến cuối chuỗi thì dừng.
2. Lưu `str[i]` trước khi gọi hàm với `i + 1`. Khi quay về, ghi `tmp` vào `str[n - i - 1]`.
3. Với `cat`, hàm lưu lần lượt `c`, `a`, `t`. Khi quay lui, nó ghi `t` vào vị trí 0 trước, sau đó đến `a` và `c`.

Độ phức tạp thời gian $O(n)$, bộ nhớ phụ $O(n)$ cho các lần gọi đệ quy.

---

## 3. Giải thích các hàm trong code

* **`reverse_string(char str[], int i, int n)`**: Giữ ký tự ở vị trí `i` trên ngăn xếp đệ quy và ghi nó vào vị trí đối xứng khi quay lui.
* **`main()`**: Tính độ dài một lần và gọi hàm từ vị trí `0`.

---

## 4. Test Cases & Output

### Test Case 1: Độ dài lẻ
* **Input:**
```text
cat
```
* **Output:**
```text
tac
```

### Test Case 2: Chuỗi số
* **Input:**
```text
1024
```
* **Output:**
```text
4201
```

### Test Case 3: Có dấu cách
* **Input:**
```text
ab cd
```
* **Output:**
```text
dc ba
```
