# Exercise 13: Topological Sort of a DAG Using DFS

## 1. Đề bài

> **Graphs — 13. Topological Sort of a DAG Using DFS**
>
> Order the vertices of a directed graph so every edge points from an earlier vertex to a later one.

* **Input:**
  * Line 1: Two integers `n` and `m`, the numbers of vertices and edges ($1 \le n \le 1000$).
  * Next `m` lines: Each pair `u v` represents an arc from `u` to `v`.
* **Output:** Print one valid order, or `Cycle` if no order exists. Visit vertices and neighbors by increasing index.

---

## 2. Ý tưởng thuật toán

Với cạnh `u → v`, ta muốn in `u` trước `v`. Khi duyệt **DFS** từ `u`, ta có thể hoàn thành `v` trước, nên ta lưu thứ tự kết thúc rồi in ngược lại.

1. Dùng `state` để phân biệt đỉnh chưa thăm (`0`), đang duyệt (`1`) và đã duyệt xong (`2`).
2. Nếu gặp một đỉnh đang duyệt thì có chu trình. Với đỉnh chưa thăm, gọi đệ quy để xử lý nó trước.
3. Ghi `u` vào `order` khi đã xét hết các cạnh đi ra từ `u`. Duyệt đủ các thành phần rồi in từ cuối mảng về đầu.

Độ phức tạp thời gian $O(n^2 + m)$, bộ nhớ $O(n^2)$ do dùng ma trận kề.

---

## 3. Giải thích các hàm trong code

* **`dfs(int u)`**: Đưa đỉnh vào mảng theo thứ tự kết thúc và báo lỗi nếu gặp cạnh quay về đỉnh đang duyệt.
* **`main()`**: Gọi DFS từ các đỉnh chưa thăm, sau đó in ngược mảng `order`.

---

## 4. Test Cases & Output

*(Các đỉnh được đánh số từ `0` đến `n - 1`.)*

### Test Case 1: Hai nhánh cùng đi đến đỉnh 3
* **Input:**
```text
4 4
0 1
0 2
1 3
2 3
```
* **Output:**
```text
0 2 1 3
```

### Test Case 2: Hai thành phần rời nhau
* **Input:**
```text
4 2
0 1
2 3
```
* **Output:**
```text
2 3 0 1
```

### Test Case 3: Đồ thị có chu trình
* **Input:**
```text
3 3
0 1
1 2
2 0
```
* **Output:**
```text
Cycle
```
