# Kata – luyện tay cấu trúc dữ liệu & kỹ thuật

> **Kata luyện tay, bài mới luyện đầu, sổ lỗi nối hai thứ lại.**
> File này chỉ dành cho phần *tay*: gõ đúng, gõ nhanh, không cần nghĩ. Phần tư duy xem `tu-duy-giai-bai.md`.

- 31 kata, mỗi kata gắn với **1 bài CSES để nộp kiểm tra** (trừ kata 01).
- Code mẫu nằm ở `kata/ref/`. Cả 31 file đã được biên dịch và chạy đúng với test mẫu trên CSES; các kata 15, 18, 19, 22, 23, 27 còn được thử thêm 300 test ngẫu nhiên, so với lời giải trâu.
- **Chỉ mở code mẫu sau khi đã tự gõ xong**, hoặc khi học kata lần đầu.

---

## 1. Luật chơi

**Một lần kata:**
1. Mở file trống. Bấm giờ.
2. Gõ lời giải **từ đầu**, không nhìn code mẫu, không copy template.
3. Nộp lên CSES.
4. **Đạt** = AC ngay lần nộp đầu **và** trong thời gian mục tiêu.
5. Sau đó mới mở `kata/ref/` so sánh: code mình dài hơn ở đâu, có chỗ nào dễ sai hơn?

**Học kata mới (lần đầu):** đọc code mẫu, hiểu **từng dòng** (nhất là các dòng có comment), đóng file lại, rồi gõ lại ngay. Lần này chưa tính giờ.

**Mỗi ngày:** 15–20 phút đầu buổi làm **2–3 kata** (khởi động tay), rồi mới sang bài mới.

---

## 2. Lặp lại ngắt quãng (cấp độ)

| Cấp | Ôn lại sau | Lên cấp khi | Trượt (WA hoặc quá giờ) |
|---|---|---|---|
| 0 – mới học | cùng ngày | gõ lại được không nhìn | ở lại cấp 0 |
| 1 | 1 ngày | Đạt | về cấp 1 |
| 2 | 3 ngày | Đạt | về cấp 1 |
| 3 | 7 ngày | Đạt | về cấp 1 |
| 4 | 30 ngày | Đạt → **thuộc** | về cấp 2 |

Kata ở mức **thuộc** thì chỉ cần ôn lại mỗi 1–2 tháng một lần. Mục tiêu: đến tuần 8, toàn bộ nhóm A và B đạt mức thuộc.

---

## 3. Danh sách kata

Thời gian mục tiêu tính **từ file trống đến lúc nộp**, đối với người đã thuộc kata. Lần đầu bạn mất gấp 2–3 lần là bình thường.

### Nhóm A – nền tảng (học tuần 1–2)

| # | Kata | Bài nộp kiểm tra | Mục tiêu | Code mẫu | Điểm dễ sai |
|---|---|---|---|---|---|
| 01 | Khung bài, nhiều test case | – | 1' | `01-skeleton.cpp` | quên `cin.tie`, dùng `endl` |
| 02 | Binary search đáp án | [CSES 1620 – Factory Machines](https://cses.fi/problemset/task/1620) | 4' | `02-binary-search-answer.cpp` | biên `hi` tràn số, lặp vô hạn |
| 03 | Prefix sum 2D | [CSES 1652 – Forest Queries](https://cses.fi/problemset/task/1652) | 4' | `03-prefix-sum-2d.cpp` | dấu +/− khi trừ hình chữ nhật |
| 04 | Two pointers | [CSES 1660 – Subarray Sums I](https://cses.fi/problemset/task/1660) | 3' | `04-two-pointers.cpp` | chỉ đúng khi mọi phần tử > 0 |
| 05 | Stack đơn điệu | [CSES 1645 – Nearest Smaller Values](https://cses.fi/problemset/task/1645) | 3' | `05-monotonic-stack.cpp` | `>=` hay `>` khi pop |
| 06 | Deque đơn điệu (min cửa sổ) | [CSES 3221 – Sliding Window Minimum](https://cses.fi/problemset/task/3221) | 5' | `06-monotonic-deque.cpp` | điều kiện bỏ phần tử đầu |
| 07 | Lũy thừa nhanh, nghịch đảo, nCr | [CSES 1079 – Binomial Coefficients](https://cses.fi/problemset/task/1079) | 5' | `07-modint-ncr.cpp` | tính `inv` ngược từ `fact[MAX]`; `power(fact[MAX-1], MOD-2)`, KHÔNG trừ 1 |
| 08 | Sàng SPF, phân tích thừa số | [CSES 1713 – Counting Divisors](https://cses.fi/problemset/task/1713) | 4' | `08-sieve-spf.cpp` | quên `x > 1` khi dừng |
| 31 | Custom hash cho `unordered_map` | [CSES 1641 – Sum of Three Values](https://cses.fi/problemset/task/1641) | 5' | `31-custom-hash.cpp` | quên truyền `chash` vào `unordered_map<K, V, chash>`; quên `static` cho R; tra bằng `m[k]` thay vì `find`; cast `(T)(a)/b*c` làm K = 0 |

### Nhóm B – đồ thị, cây, cấu trúc dữ liệu cơ bản (học tuần 3–4)

| # | Kata | Bài nộp kiểm tra | Mục tiêu | Code mẫu | Điểm dễ sai |
|---|---|---|---|---|---|
| 09 | DSU | [CSES 1676 – Road Construction](https://cses.fi/problemset/task/1676) | 4' | `09-dsu.cpp` | quên nén đường đi / union theo size |
| 10 | Kruskal | [CSES 1675 – Road Reparation](https://cses.fi/problemset/task/1675) | 5' | `10-kruskal.cpp` | tổng chi phí cần `long long` |
| 11 | BFS lưới + truy vết | [CSES 1193 – Labyrinth](https://cses.fi/problemset/task/1193) | 8' | `11-bfs-grid-path.cpp` | truy vết ngược rồi quên `reverse` |
| 12 | Dijkstra | [CSES 1671 – Shortest Routes I](https://cses.fi/problemset/task/1671) | 5' | `12-dijkstra.cpp` | thiếu `if (d != dist[u]) continue` → TLE |
| 13 | Topo sort (Kahn) | [CSES 1679 – Course Schedule](https://cses.fi/problemset/task/1679) | 4' | `13-topo-sort.cpp` | quên kiểm tra chu trình |
| 14 | Tô 2 màu (đồ thị hai phía) | [CSES 1668 – Building Teams](https://cses.fi/problemset/task/1668) | 4' | `14-bipartite.cpp` | đồ thị không liên thông |
| 15 | Tìm chu trình (vô hướng) | [CSES 1669 – Round Trip](https://cses.fi/problemset/task/1669) | 8' | `15-find-cycle.cpp` | coi cạnh về cha là chu trình |
| 16 | Kích thước cây con | [CSES 1674 – Subordinates](https://cses.fi/problemset/task/1674) | 4' | `16-tree-subtree-size.cpp` | đệ quy sâu 2·10⁵ |
| 17 | Đường kính cây (2 lần BFS) | [CSES 1131 – Tree Diameter](https://cses.fi/problemset/task/1131) | 4' | `17-tree-diameter.cpp` | – |
| 20 | Fenwick (BIT) | [CSES 1648 – Dynamic Range Sum Queries](https://cses.fi/problemset/task/1648) | 4' | `20-fenwick.cpp` | gán = cộng `(u − a[k])` |
| 21 | Segment tree (bottom-up) | [CSES 1649 – Dynamic Range Minimum Queries](https://cses.fi/problemset/task/1649) | 5' | `21-segment-tree.cpp` | đoạn nửa mở `[l, r)` |
| 24 | Knapsack 0/1 | [CSES 1158 – Book Shop](https://cses.fi/problemset/task/1158) | 3' | `24-knapsack.cpp` | duyệt xuôi → mỗi vật dùng nhiều lần |
| 25 | LIS O(n log n) | [CSES 1145 – Increasing Subsequence](https://cses.fi/problemset/task/1145) | 3' | `25-lis.cpp` | `lower_bound` (tăng ngặt) hay `upper_bound` (không giảm) |

### Nhóm C – nâng cao cho mức 1900 (học tuần 5–8)

| # | Kata | Bài nộp kiểm tra | Mục tiêu | Code mẫu | Điểm dễ sai |
|---|---|---|---|---|---|
| 18 | Binary lifting: tổ tiên thứ k | [CSES 1687 – Company Queries I](https://cses.fi/problemset/task/1687) | 5' | `18-binary-lifting.cpp` | đỉnh 0 làm "lính canh" |
| 19 | LCA | [CSES 1688 – Company Queries II](https://cses.fi/problemset/task/1688) | 7' | `19-lca.cpp` | đưa về cùng độ sâu trước |
| 22 | Lazy segment tree (cộng + gán) | [CSES 1735 – Range Updates and Sums](https://cses.fi/problemset/task/1735) | 15' | `22-lazy-segment-tree.cpp` | thứ tự đẩy: gán trước, cộng sau |
| 23 | Nén tọa độ + offline + BIT | [CSES 1144 – Salary Queries](https://cses.fi/problemset/task/1144) | 10' | `23-compress-offline.cpp` | nén cả giá trị trong truy vấn cập nhật |
| 26 | DP bitmask | [CSES 1690 – Hamiltonian Flights](https://cses.fi/problemset/task/1690) | 8' | `26-bitmask-dp.cpp` | cắt tỉa trạng thái để kịp thời gian |
| 27 | Digit DP | [CSES 2220 – Counting Numbers](https://cses.fi/problemset/task/2220) | 10' | `27-digit-dp.cpp` | số 0 ở đầu (cờ `started`), `count(a − 1)` khi a = 0 |
| 28 | Lũy thừa ma trận | [CSES 1722 – Fibonacci Numbers](https://cses.fi/problemset/task/1722) | 6' | `28-matrix-power.cpp` | n = 0 |
| 29 | Prefix function (KMP) | [CSES 1753 – String Matching](https://cses.fi/problemset/task/1753) | 5' | `29-kmp.cpp` | ký tự ngăn cách phải không có trong chuỗi |
| 30 | Euler tour + BIT (truy vấn cây con) | [CSES 1137 – Subtree Queries](https://cses.fi/problemset/task/1137) | 8' | `30-euler-tour.cpp` | `tout` = timer lúc rời đỉnh |

---

## 4. Biến thể – làm khi kata đã ở cấp 3 trở lên

Gõ thuộc rồi thì đổi đề một chút để chắc chắn bạn **hiểu**, không chỉ nhớ:

| Kata | Biến thể tự luyện |
|---|---|
| 02 Binary search | Binary search trên số thực (lặp 100 lần) |
| 09 DSU | Thêm đếm số cạnh trong mỗi thành phần |
| 11 BFS | 0-1 BFS bằng `deque` (cạnh trọng số 0 thì đẩy vào đầu) |
| 12 Dijkstra | Truy vết đường đi ngắn nhất; Dijkstra nhiều nguồn |
| 13 Topo sort | Thứ tự topo nhỏ nhất theo từ điển (`priority_queue`) |
| 21 Segment tree | Đổi sang tổng / max / gcd; tìm vị trí đầu tiên ≥ x |
| 24 Knapsack | Vật dùng nhiều lần (duyệt xuôi); đếm số cách |
| 25 LIS | In ra một dãy con tăng dài nhất |
| 29 KMP | Z-function cho cùng bài |

---

## 5. Bảng theo dõi

Chép bảng này ra giấy hoặc Excel. Mỗi lần kata, ghi ngày và kết quả (✓ đạt / ✗ trượt).

| # | Cấp | Lần 1 | Lần 2 | Lần 3 | Lần 4 | Lần 5 | Ôn tiếp ngày |
|---|---|---|---|---|---|---|---|
| 01 | 4 | 30/11 ✓ (học) | 02/12 ✓ | 06/12 ✓ | 13/12 ✓ | | 12/01 |
| 02 | 4 | 29/11 ✓ (học) | 30/11 ✓ 4' | 04/12 ✓ | 11/12 ✓ | | 10/01 |
| 07 | 4 | 29/11 ✓ (học) | 30/11 ✓ ≤4' | 04/12 ✗ 4' (power(fact-1)) | 06/12 ✗ (vòng inv bắt đầu i = MAX_N, tràn mảng) | 07/12 ✓; 10/12 ✓; 17/12 ✓ | 16/01 |
| 03 | 4 | 30/11 ✓ (học) | 01/12 ✓ | 06/12 ✓ | 13/12 ✓ | | 12/01 |
| 04 | 4 | 02/12 ✓ (học) | 04/12 ✓ | 07/12 ✓ | 15/12 ✓ | | 14/01 |
| 31 | 4 | 04/12 ✓ (học) | 06/12 ✓ | 09/12 ✓ | 17/12 ✗ (quên truyền `chash` vào `unordered_map`) | 18/12 ✓ (lưu ý `1LL * a[i] + a[j]`); 21/12 ✓; 28/12 ✓ | 27/01 |
| 05 | 4 | 07/12 ✓ (học) | 08/12 ✓ | 11/12 ✓ | 18/12 ✓ | | 17/01 |
| 06 | 4 | 08/12 ✓ (học) | 09/12 ✓ | 13/12 ✓ | 21/12 ✓ | | 20/01 |
| 08 | 4 | 09/12 ✓ (học) | 10/12 ✓ | 13/12 ✓ | 22/12 ✓ | | 21/01 |
| 09 | 4 | 10/12 ✓ (học) | 11/12 ✓ | 15/12 ✓ | 22/12 ✓ | | 21/01 |
| 24 | 4 | 10/12 ✓ (học, qua CSES 1158) | 11/12 ✓ (2 hàng lăn) | 15/12 ✓ (1 chiều) | 22/12 ✓ | | 21/01 |
| 14 | 3 | 18/12 ✓ (học, qua CSES 1668) | 21/12 ✓ | 24/12 ✓ | | | 31/12 |
| 13 | 3 | 22/12 ✓ (học, qua CSES 1679) | 23/12 ✓ | 28/12 ✓ | | | 04/01 |
| 10 | 2 | 28/12 ✓ (học, qua CSES 1675) | 29/12 ✓ | | | | 01/01 |
| 12 | 1 | 29/12 ✓ (học; chốt `dist` lúc pop, lần sau cập nhật ngay lúc push) | | | | | 30/12 |
| 16 | 1 | 29/12 ✓ (học, qua CSES 1674, bản đệ quy) | | | | | 30/12 |
| … | | | | | | | |

---

## 6. Gắn với lộ trình 16 tuần

| Tuần | Kata |
|---|---|
| 1–2 | Học nhóm A (mỗi ngày 1 kata mới + ôn 1–2 kata cũ) |
| 3–4 | Học nhóm B; nhóm A lên cấp 2–3 |
| 5–8 | Học nhóm C; nhóm A và B đạt mức thuộc |
| 9–16 | Chỉ ôn theo lịch cấp độ + làm biến thể (~10 phút/ngày) |

---

## 7. Biên dịch trên máy

```bash
g++ -O2 -std=c++17 -Wall -o a.exe file.cpp
./a.exe < in.txt
```

> **Lưu ý cho máy này:** nếu chạy `g++` trong Git Bash mà lỗi không in ra gì, đó là do DLL của Git (`/mingw64/bin`) bị nạp trước DLL của MSYS2. Cách sửa: chạy `export PATH="/c/msys64/ucrt64/bin:$PATH"` trước khi biên dịch, hoặc thêm dòng đó vào `~/.bashrc`.
