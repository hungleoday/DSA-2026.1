# Exercise 52: Maximum Difference Between an Ancestor and a Descendant

## 1. Đề bài

> **Binary Tree — 52. Maximum Difference Between an Ancestor and a Descendant**
>
> Maximize the value of an ancestor minus the value of a strict descendant.

* **Input:**
  * Line 1: An integer $n$, the number of entries in level order.
  * Line 2: The $n$ entries, using `null` for a missing child.
* **Output:** Print the largest signed difference, or `No pair` if there are fewer than two nodes.

---

## 2. Ý tưởng thuật toán

Xét một nút làm số bị trừ. Để hiệu lớn nhất, ta cần tìm giá trị nhỏ nhất trong các nút nằm bên dưới nó.

1. Nếu gặp lá thì trả về giá trị của lá. Nút lá không có hậu duệ để tính hiệu.
2. Lấy giá trị nhỏ nhất của các nhánh có thật, tính `root->data - min_value` và cập nhật `best`.
3. Sau khi tính hiệu mới đưa nút hiện tại vào phép lấy min để trả về cho cha. Nếu đưa vào sớm, test 2 sẽ cho `0` vì một nút có thể bị trừ cho chính nó.

Độ phức tạp thời gian $O(n)$, bộ nhớ đệ quy $O(h)$ với $h$ là chiều cao cây.

---

## 3. Giải thích các hàm trong code

* **`struct Node`**: Mỗi nút lưu giá trị `data` và hai con trỏ `lp`, `rp`.
* **`create_BinaryTree(int n)`**: Lưu các nút có thật vào `arr` theo thứ tự nhập. Với vị trí `i > 0`, nút cha là `arr[(i - 1) / 2]`. Vị trí lẻ ứng với con trái, vị trí chẵn ứng với con phải.
* **`find_min(Node* root, long long* best)`**: Trả về giá trị nhỏ nhất trong cây con và lưu hiệu lớn nhất qua `best`.
* **`main()`**: Khởi tạo `best` bằng `LLONG_MIN`. Phép trừ dùng `long long` để xử lý cả hai đầu miền `int`.

---

## 4. Test Cases & Output

*(Đọc lần lượt con trái rồi con phải của mỗi nút có thật. Bỏ qua `null` khi xét nút cha. Có thể bỏ các `null` ở cuối.)*

### Test Case 1: Hai nút cách nhau hai cạnh
* **Input:**
```text
7
8 4 7 1 3 6 2
```
* **Output:**
```text
7
```

### Test Case 2: Mọi hiệu đều âm
* **Input:**
```text
3
2 5 9
```
* **Output:**
```text
-3
```

### Test Case 3: Cặp tốt nhất không chứa gốc
* **Input:**
```text
5
0 10 2 null -5
```
* **Output:**
```text
15
```
