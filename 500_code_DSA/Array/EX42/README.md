# Exercise 42: Sort an Array Using One Swap

## 1. Đề bài

> **Array — 42. Sort an Array Using One Swap**
>
> A strictly increasing array has had at most two elements exchanged. Restore its order in linear time.

* **Input:**
  * Line 1: An integer `n` ($n > 0$), the size of the array.
  * Line 2: The `n` integers of the array.
* **Output:** Print the sorted array.

---

## 2. Ý tưởng thuật toán

Ta tìm hai vị trí bị đổi chỗ bằng cách nhìn từ hai đầu mảng. Ví dụ với `1 6 3 4 5 2`, từ trái qua ta gặp `6 > 3`, từ phải qua lại gặp `2 < 5`.

1. Tăng `left` khi hai phần tử kề nhau vẫn tăng dần. Nếu đến cuối mảng thì dừng, vì mảng đã được sắp xếp.
2. Giảm `right` từ cuối mảng cho tới khi `arr[right]` nhỏ hơn phần tử đứng trước nó.
3. Đổi chỗ `arr[left]` và `arr[right]`. Nếu hai phần tử sai đứng cạnh nhau thì hai lượt tìm vẫn cho đúng cặp đó.

Độ phức tạp thời gian $O(n)$, bộ nhớ phụ $O(1)$.

---

## 3. Giải thích các hàm trong code

* **`sort_array(int arr[], int n)`**: Tìm phần tử quá lớn bên trái và phần tử quá nhỏ bên phải rồi đổi chỗ qua biến `tmp`.
* **`main()`**: Nhập mảng, gọi `sort_array` rồi in mảng sau khi sửa.

---

## 4. Test Cases & Output

### Test Case 1: Đổi hai phần tử cách xa nhau
* **Input:**
```text
6
1 6 3 4 5 2
```
* **Output:**
```text
1 2 3 4 5 6
```

### Test Case 2: Hai số cạnh nhau
* **Input:**
```text
4
-3 2 0 7
```
* **Output:**
```text
-3 0 2 7
```

### Test Case 3: Mảng đã tăng dần
* **Input:**
```text
3
2 5 8
```
* **Output:**
```text
2 5 8
```
