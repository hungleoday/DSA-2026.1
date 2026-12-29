# Exercise 21: Check if One Binary Tree is a Subtree of Another

## 1. Đề bài

> **Binary Tree — 21. Check if One Binary Tree is a Subtree of Another**
>
> Check if the second tree matches a node of the first tree together with all its descendants.

* **Input:**
  * Line 1: Two integers `n` and `m`, the entry counts for the two trees.
  * Line 2: The `n` level-order entries of the first tree (`null` for a missing child).
  * Line 3: The `m` entries of the second tree in the same format.
* **Output:** Print `True` or `False`. An empty tree is a subtree of any tree.

---

## 2. Ý tưởng thuật toán

Ta dùng lại cách so sánh hai cây ở bài EX1. Ở đây gốc cây thứ hai có thể nằm ở bất kỳ vị trí nào trong cây thứ nhất.

1. Nếu cây thứ hai rỗng thì trả về `1`. Nếu chỉ cây thứ nhất rỗng thì trả về `0`.
2. Thử so sánh hai cây tại nút đang xét. Cả giá trị lẫn vị trí con trái, con phải đều phải khớp.
3. Nếu chưa khớp thì tìm tiếp ở hai nhánh. Ở test 3 có hai nút mang giá trị `2`, phải xét đến nút thứ hai mới tìm thấy.

Độ phức tạp thời gian $O(n \times m)$, trong trường hợp xấu nhất với hai cây không rỗng. Ngăn xếp đệ quy dùng $O(h_1+h_2)$ với $h_1, h_2$ là chiều cao hai cây.

---

## 3. Giải thích các hàm trong code

* **`struct Node`**: Mỗi nút lưu giá trị `data` và hai con trỏ `lp`, `rp`.
* **`create_BinaryTree(int n)`**: Lưu các nút có thật vào `arr` theo thứ tự nhập. Với vị trí `i > 0`, nút cha là `arr[(i - 1) / 2]`. Vị trí lẻ ứng với con trái, vị trí chẵn ứng với con phải.
* **`is_identical(Node* a, Node* b)`**: So sánh hai cây bắt đầu từ hai gốc cố định.
* **`is_subtree(Node* root, Node* sub)`**: Thử từng nút của cây lớn làm gốc cho cây cần tìm.
* **`main()`**: Đọc kích thước hai cây, dựng từng cây rồi in kết quả kiểm tra.

---

## 4. Test Cases & Output

*(Đọc lần lượt con trái rồi con phải của mỗi nút có thật. Bỏ qua `null` khi xét nút cha. Có thể bỏ các `null` ở cuối.)*

### Test Case 1: Khớp toàn bộ nhánh trái
* **Input:**
```text
7 3
1 2 3 4 5 6 7
2 4 5
```
* **Output:**
```text
True
```

### Test Case 2: Thiếu một nút con
* **Input:**
```text
5 2
1 2 3 4 5
2 4
```
* **Output:**
```text
False
```

### Test Case 3: Có nhiều nút cùng giá trị
* **Input:**
```text
7 3
1 2 2 4 5 6 7
2 6 7
```
* **Output:**
```text
True
```
