# Exercise 16: Check if Two Nodes are Cousins

## 1. Đề bài

> **Binary Tree — 16. Check if Two Nodes are Cousins**
>
> Two nodes are cousins if they have the same depth and different parents. All keys are distinct.

* **Input:**
  * Line 1: Two integers `x` and `y`.
  * Line 2: An integer $n$, the number of entries in level order.
  * Line 3: The $n$ entries, using `null` for a missing child.
* **Output:** Print `True` if both keys exist and are cousins, otherwise print `False`.

---

## 2. Ý tưởng thuật toán

Chỉ so sánh độ sâu thì hai nút anh em cũng thỏa mãn. Ta cần lưu thêm địa chỉ nút cha của mỗi nút.

1. Cho gốc ở mức `0`. Mỗi lần đi xuống một nhánh ta tăng `level` lên 1.
2. Gặp giá trị cần tìm thì lưu lại nút cha và trả về mức hiện tại. Nếu không thấy ở cả hai nhánh thì trả về `-1`.
3. Kiểm tra hai mức bằng nhau và khác `-1`, đồng thời `parent_x != parent_y`.

Độ phức tạp thời gian $O(n)$, ngăn xếp đệ quy $O(h)$ với $h$ là chiều cao của cây.

---

## 3. Giải thích các hàm trong code

* **`struct Node`**: Mỗi nút lưu giá trị `data` và hai con trỏ `lp`, `rp`.
* **`create_BinaryTree(int n)`**: Lưu các nút có thật vào `arr` theo thứ tự nhập. Với vị trí `i > 0`, nút cha là `arr[(i - 1) / 2]`. Vị trí lẻ ứng với con trái, vị trí chẵn ứng với con phải.
* **`find_level`**: Tìm mức của `key` và trả nút cha qua con trỏ `parent`.
* **`main()`**: Gọi `find_level` cho `x` và `y` rồi so sánh hai kết quả.

---

## 4. Test Cases & Output

*(Đọc lần lượt con trái rồi con phải của mỗi nút có thật. Bỏ qua `null` khi xét nút cha. Có thể bỏ các `null` ở cuối.)*

### Test Case 1: Cùng mức và khác cha
* **Input:**
```text
4 6
7
1 2 3 4 5 6 7
```
* **Output:**
```text
True
```

### Test Case 2: Hai nút anh em
* **Input:**
```text
4 5
5
1 2 3 4 5
```
* **Output:**
```text
False
```

### Test Case 3: Khác mức
* **Input:**
```text
3 4
4
1 2 3 4
```
* **Output:**
```text
False
```
