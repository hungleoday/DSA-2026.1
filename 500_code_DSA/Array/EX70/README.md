# Exercise 70: Find the Minimum Index of a Repeating Element

## 1. Đề bài

> **Array — 70. Find the Minimum Index of a Repeating Element**
>
> Find the first position whose value occurs again later in the array.

* **Input:**
  * Line 1: An integer `n` ($n > 0$), the size of the array.
  * Line 2: The `n` integers of the array.
* **Output:** Print the smallest zero-based index, or `-1` if all values are distinct.

---

## 2. Ý tưởng thuật toán

Với mảng `5 2 2 5`, số `2` lặp lại trước nhưng vị trí cần tìm lại là `0`, vì `5` cũng xuất hiện hai lần.

1. Cho `i` chạy từ đầu mảng đến vị trí áp cuối.
2. Với mỗi `i`, tìm một vị trí `j > i` sao cho `arr[j] == arr[i]`.
3. Gặp cặp bằng nhau thì trả về `i` luôn. Vì xét `i` theo thứ tự tăng dần nên đây là chỉ số nhỏ nhất.

Độ phức tạp thời gian $O(n^2)$, bộ nhớ phụ $O(1)$.

---

## 3. Giải thích các hàm trong code

* **`find_index(int arr[], int n)`**: Duyệt từng cặp chỉ số, trả về vị trí xuất hiện đầu tiên của phần tử bị lặp.
* **`main()`**: Đọc `num_element` và mảng `arr`, sau đó in chỉ số tìm được.

---

## 4. Test Cases & Output

### Test Case 1: Hai giá trị cùng lặp
* **Input:**
```text
4
5 2 2 5
```
* **Output:**
```text
0
```

### Test Case 2: Có số âm
* **Input:**
```text
6
7 -1 3 4 -1 9
```
* **Output:**
```text
1
```

### Test Case 3: Các số khác nhau
* **Input:**
```text
4
8 2 4 6
```
* **Output:**
```text
-1
```
