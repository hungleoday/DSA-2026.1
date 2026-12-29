# Exercise 18: Check if an Undirected Graph is a Tree

## 1. Đề bài

> **Graphs — 18. Check if an Undirected Graph is a Tree**
>
> Determine whether an undirected graph is connected and has no cycles.

* **Input:**
  * Line 1: Two integers `n` and `m`, the numbers of vertices and edges ($1 \le n \le 1000$).
  * Next `m` lines: Each pair `u v` represents an undirected edge between `u` and `v`.
* **Output:** Print `True` if the graph is a tree, otherwise print `False`.

---

## 2. Ý tưởng thuật toán

Một cây có `n` đỉnh thì có đúng `n - 1` cạnh. Ngược lại, nếu đồ thị liên thông và có đúng số cạnh này thì nó là cây, vì bỏ một cạnh thuộc chu trình sẽ làm số cạnh còn ít hơn mức tối thiểu để nối đủ `n` đỉnh.

1. Nếu `m != n - 1` thì kết luận ngay đồ thị không phải cây.
2. Duyệt **DFS** từ đỉnh `0`, đánh dấu và đếm mỗi đỉnh đúng một lần.
3. Kiểm tra số đỉnh đã thăm có bằng `n` hay không. Test 2 có đủ số cạnh nhưng đỉnh `3` bị cô lập.

Độ phức tạp thời gian $O(n^2 + m)$, bộ nhớ $O(n^2)$ do dùng ma trận kề.

---

## 3. Giải thích các hàm trong code

* **`dfs(int u)`**: Đếm số đỉnh mới đi được từ `u`, kể cả chính `u`.
* **`main()`**: Kiểm tra số cạnh trước khi gọi `dfs(0)` để xét tính liên thông.

---

## 4. Test Cases & Output

*(Các đỉnh được đánh số từ `0` đến `n - 1`.)*

### Test Case 1: Cây có năm đỉnh
* **Input:**
```text
5 4
0 1
0 2
2 3
2 4
```
* **Output:**
```text
True
```

### Test Case 2: Tam giác và một đỉnh cô lập
* **Input:**
```text
4 3
0 1
1 2
2 0
```
* **Output:**
```text
False
```

### Test Case 3: Một đỉnh duy nhất
* **Input:**
```text
1 0
```
* **Output:**
```text
True
```
