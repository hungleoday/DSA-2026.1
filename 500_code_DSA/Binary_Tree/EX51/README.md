# Exercise 51: Count Subtrees with Equal Node Values

## 1. Đề bài

> **Binary Tree — 51. Count Subtrees with Equal Node Values**
>
> Count the nodes whose entire subtree has a single value. Each leaf counts as one subtree.

* **Input:**
  * Line 1: An integer $n$, the number of entries in level order.
  * Line 2: The $n$ entries, using `null` for a missing child.
* **Output:** Print the number of such subtrees.

---

## 2. Ý tưởng thuật toán

Mỗi nút là gốc của đúng một cây con. Ta duyệt **hậu thứ tự** để biết kết quả hai nhánh trước khi xét nút cha.

1. Cây rỗng trả về `1` để không làm ảnh hưởng đến phép kiểm tra, nhưng không tăng biến đếm.
2. Luôn gọi đệ quy cho cả hai nhánh. Dù nhánh trái chứa nhiều giá trị, nhánh phải vẫn có thể chứa các cây con cần đếm.
3. Nếu hai nhánh cùng thỏa mãn và mỗi con có thật đều bằng nút cha, tăng `*count` lên 1. Nút lá tự động thỏa điều kiện này.

Độ phức tạp thời gian $O(n)$, bộ nhớ đệ quy $O(h)$ với $h$ là chiều cao cây.

---

## 3. Giải thích các hàm trong code

* **`struct Node`**: Mỗi nút lưu giá trị `data` và hai con trỏ `lp`, `rp`.
* **`create_BinaryTree(int n)`**: Lưu các nút có thật vào `arr` theo thứ tự nhập. Với vị trí `i > 0`, nút cha là `arr[(i - 1) / 2]`. Vị trí lẻ ứng với con trái, vị trí chẵn ứng với con phải.
* **`check_subtree(Node* root, int* count)`**: Trả về `1` nếu cây con đồng giá trị, đồng thời cộng dồn số cây thỏa mãn qua `count`.
* **`main()`**: Khởi tạo `count = 0`, gọi `check_subtree` và in số cây con tìm được.

---

## 4. Test Cases & Output

*(Đọc lần lượt con trái rồi con phải của mỗi nút có thật. Bỏ qua `null` khi xét nút cha. Có thể bỏ các `null` ở cuối.)*

### Test Case 1: Ba lá và một nhánh toàn số 5
* **Input:**
```text
7
5 1 5 5 5 null 5
```
* **Output:**
```text
4
```

### Test Case 2: Tất cả các nút đều bằng nhau
* **Input:**
```text
5
3 3 3 3 3
```
* **Output:**
```text
5
```

### Test Case 3: Chỉ có các lá thỏa mãn
* **Input:**
```text
5
1 2 3 4 5
```
* **Output:**
```text
3
```
