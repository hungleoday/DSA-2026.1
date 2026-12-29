# Exercise 39: Find a Maximum Sum Root-to-Leaf Path

## 1. Đề bài

> **Binary Tree — 39. Find a Maximum Sum Root-to-Leaf Path**
>
> Find the largest sum along a path from the root to a leaf and print one such path.

* **Input:**
  * Line 1: An integer $n$, the number of entries in level order.
  * Line 2: The $n$ entries, using `null` for a missing child.
* **Output:** Print the sum on the first line and the path on the second. Prefer the left path in a tie. Print `Empty` for an empty tree.

---

## 2. Ý tưởng thuật toán

Ta cần đi đến tận lá. Chẳng hạn ở test 2, dù đi tiếp làm tổng giảm, ta vẫn phải chọn một trong hai nút con của `-2`.

1. Duyệt từ gốc xuống, cộng dồn giá trị các nút. Chỉ so sánh tổng khi cả hai con đều là `NULL`.
2. Khởi tạo tổng lớn nhất bằng `LLONG_MIN` để xử lý cây toàn số âm. Lưu địa chỉ lá tốt nhất vào `leaf`.
3. Tìm lại đường đến đúng lá này, ghi giá trị vào `path` theo độ sâu. Làm như vậy chỉ cần lưu đường đi một lần sau khi biết lá cần tìm.

Độ phức tạp thời gian $O(n)$, bộ nhớ phụ $O(n)$.

---

## 3. Giải thích các hàm trong code

* **`struct Node`**: Mỗi nút lưu giá trị `data` và hai con trỏ `lp`, `rp`.
* **`create_BinaryTree(int n)`**: Lưu các nút có thật vào `arr` theo thứ tự nhập. Với vị trí `i > 0`, nút cha là `arr[(i - 1) / 2]`. Vị trí lẻ ứng với con trái, vị trí chẵn ứng với con phải.
* **`find_max_sum`**: Cập nhật tổng lớn nhất và nút lá tương ứng. Duyệt bên trái trước và chỉ đổi lá khi tổng lớn hơn.
* **`find_path`**: Trả về số nút trên đường đi nếu gặp đúng `leaf`, trả về `0` nếu không tìm thấy.
* **`main()`**: Dựng cây, tìm lá có tổng lớn nhất rồi in tổng và các nút từ gốc đến lá.

---

## 4. Test Cases & Output

*(Đọc lần lượt con trái rồi con phải của mỗi nút có thật. Bỏ qua `null` khi xét nút cha. Có thể bỏ các `null` ở cuối.)*

### Test Case 1: Đường tốt nhất nằm bên phải
* **Input:**
```text
7
1 2 3 4 5 9 6
```
* **Output:**
```text
13
1 3 9
```

### Test Case 2: Cây toàn số âm
* **Input:**
```text
3
-2 -7 -3
```
* **Output:**
```text
-5
-2 -3
```

### Test Case 3: Hai đường bằng nhau
* **Input:**
```text
6
5 2 3 null 4 3
```
* **Output:**
```text
11
5 2 4
```
