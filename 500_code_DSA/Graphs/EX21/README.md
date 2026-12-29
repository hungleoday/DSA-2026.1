# Exercise 21: Check if a Directed Graph is Acyclic

## 1. Đề bài

> **Graphs — 21. Check if a Directed Graph is Acyclic**
>
> Determine whether a directed graph is a DAG.

* **Input:**
  * Line 1: Two integers `n` and `m`, the numbers of vertices and edges ($1 \le n \le 1000$).
  * Next `m` lines: Each pair `u v` represents an arc from `u` to `v`.
* **Output:** Print `True` if there is no directed cycle, otherwise print `False`.

---

## 2. Ý tưởng thuật toán

Khi đi theo một nhánh DFS, nếu gặp lại đỉnh vẫn nằm trên nhánh đó thì ta vừa đi được một vòng khép kín.

1. Đánh dấu `visited[u]` khi thăm `u` và `active[u]` khi bắt đầu duyệt các cạnh đi ra từ `u`.
2. Với cạnh `u → v`, nếu `active[v] == 1` thì đã tìm thấy chu trình. Nếu `v` chưa thăm thì duyệt tiếp từ `v`.
3. Xét xong mọi cạnh thì gán `active[u] = 0`. Nhờ đó hai nhánh cùng đi đến một đỉnh như test 1 vẫn được chấp nhận.

Độ phức tạp thời gian $O(n^2 + m)$, bộ nhớ $O(n^2)$ do dùng ma trận kề.

---

## 3. Giải thích các hàm trong code

* **`has_cycle(int u)`**: Kiểm tra có cạnh quay về một đỉnh trên đường đệ quy hiện tại hay không.
* **`main()`**: Lần lượt gọi `has_cycle` ở các đỉnh chưa thăm. Chỉ cần một thành phần có chu trình là in `False`.

---

## 4. Test Cases & Output

*(Các đỉnh được đánh số từ `0` đến `n - 1`.)*

### Test Case 1: Hai nhánh cùng đi đến đỉnh 3
* **Input:**
```text
4 4
0 1
1 3
0 2
2 3
```
* **Output:**
```text
True
```

### Test Case 2: Chu trình ở thành phần rời
* **Input:**
```text
4 3
0 1
2 3
3 2
```
* **Output:**
```text
False
```

### Test Case 3: Cạnh từ một đỉnh về chính nó
* **Input:**
```text
1 1
0 0
```
* **Output:**
```text
False
```
