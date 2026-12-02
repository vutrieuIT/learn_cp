# Tư duy giải bài – sổ tay cho mức 1400 → 1900

Đọc file này 1 lần đầu, sau đó **mỗi khi kẹt bài, mở mục 3 và mục 4 ra hỏi lần lượt**.

---

## 1. Flow tiếp cận một bài (7 bước)

| Bước | Việc | Thời gian |
|---|---|---|
| 1. Đọc | Đọc **hết** đề, kể cả ràng buộc và note. Gạch chân chữ "ít nhất / nhiều nhất / tồn tại / mọi". | 2–5' |
| 2. Rút gọn | Viết lại đề bằng **1 câu toán học**, bỏ hết câu chuyện. | 1' |
| 3. Ràng buộc | Tra bảng mục 2 → biết độ phức tạp cần đạt → loại bớt hướng. | 1' |
| 4. Làm tay | Tự giải ví dụ **bằng tay**, tự nghĩ thêm 2–3 ví dụ nhỏ (n = 1, 2, 3; mọi phần tử bằng nhau; mảng tăng/giảm). | 5–10' |
| 5. Quan sát | Hỏi các câu ở mục 3. Ghi lại **mọi** quan sát nhỏ, kể cả hiển nhiên. Lời giải thường là 2–3 quan sát ghép lại. | 10–20' |
| 6. Kiểm chứng | Trước khi code: thử ý tưởng trên các ví dụ ở bước 4. Thử tìm **phản ví dụ** cho greedy. | 3–5' |
| 7. Code + test | Code, chạy ví dụ, tự test biên (mục 6). | 10–20' |

> Không đoán được gì sau bước 5 → **viết brute force** cho n nhỏ, in đáp án ra thành bảng và nhìn quy luật (mục 5).

---

## 2. Ràng buộc → độ phức tạp (khoảng 10⁸ phép/giây)

| Ràng buộc | Độ phức tạp chấp nhận | Thường là |
|---|---|---|
| n ≤ 10 | O(n!·n) | thử mọi hoán vị |
| n ≤ 20 | O(2ⁿ·n) | bitmask, DP bitmask |
| n ≤ 40 | O(2^(n/2)) | meet in the middle |
| n ≤ 500 | O(n³) | DP đoạn, Floyd |
| n ≤ 5000 | O(n²) | DP 2 chiều |
| n ≤ 2·10⁵ – 10⁶ | O(n log n) / O(n) | sort, BS, two pointers, BIT/segtree, greedy |
| n ≤ 10¹² | O(√n) | duyệt ước, phân tích thừa số |
| n ≤ 10¹⁸ | O(log n) / O(1) | công thức, lũy thừa nhanh, BS, bit |

- **"Tổng n qua các test ≤ 2·10⁵"** → mỗi test phải O(n log n) theo n của test đó; **không được** `memset` cả mảng lớn mỗi test.
- Hai tham số khác nhau (n ≤ 2·10^5, k ≤ 20) → tham số nhỏ thường là **mũ / bitmask / nhân vào**: O(n·k), O(n·2ᵏ).
- a_i ≤ 10⁶ (giá trị nhỏ) → có thể **đếm theo giá trị**, sàng, duyệt bội số (tổng điều hoà O(V log V)).

---

## 3. Bộ câu hỏi "dự đoán tính chất"

Hỏi lần lượt, câu nào trả lời "có" thì đào sâu.

### A. Về cấu trúc đáp án
1. **Đáp án có đơn điệu không?** Nếu x thoả thì x+1 cũng thoả → **binary search đáp án**.
2. **Đáp án có bị chặn rất nhỏ không?** Nhiều bài đáp án chỉ là −1, 0, 1, 2 (hoặc ≤ 3). Thử chứng minh "luôn làm được trong 2 bước".
3. **Trường hợp nào là −1 / "NO"?** Tìm điều kiện cần → thường cũng là điều kiện đủ.
4. **Bài toán con dễ hơn:** giải với n nhỏ, giá trị chỉ 0/1, mảng đã sắp, không có ràng buộc X → rồi mở rộng.

### B. Về phép biến đổi ("làm thao tác bao nhiêu lần tuỳ ý")
5. **Bất biến:** đại lượng nào **không đổi** sau mỗi thao tác? (tổng, tính chẵn lẻ, XOR, gcd, tổng mod k, số nghịch thế mod 2, màu ô (i+j) mod 2).
6. **Đơn biến:** đại lượng nào **chỉ tăng / chỉ giảm**? → giúp chứng minh quá trình dừng, chặn số bước.
7. **Tập trạng thái đạt được** là gì? Thường thao tác "đủ mạnh" ⇒ đạt được mọi trạng thái thoả bất biến.
8. **Làm ngược:** đi từ trạng thái cuối về đầu có dễ hơn không?

### C. Về cách đếm / tối ưu
9. **Thứ tự có quan trọng không?** Không → **sắp xếp** ngay.
10. **Cố định một thứ:** cố định phần tử max, đầu trái, giá trị đáp án, vị trí chia… rồi duyệt phần còn lại.
11. **Kỹ thuật đóng góp (contribution):** "tổng trên mọi đoạn con/cặp/tập con" → đổi thành "mỗi phần tử đóng góp vào bao nhiêu đoạn".
12. **Phần tử cực trị** (lớn nhất, nhỏ nhất, đầu, cuối) có vai trò đặc biệt không? Nó luôn nằm ở đâu trong lời giải tối ưu?
13. **Bit độc lập:** XOR/AND/OR → xét **từng bit** riêng, hoặc tham lam từ bit cao xuống.
14. **Đồ thị hoá:** quan hệ giữa cặp phần tử → cạnh; hoán vị → **chu trình** (i → p[i]).
15. **Greedy:** thử chứng minh bằng **exchange argument** (đổi chỗ 2 phần tử kề không làm tệ hơn). Không chứng minh được → tìm phản ví dụ bằng brute force.

---

## 4. Dấu hiệu trong đề → kỹ thuật

| Dấu hiệu | Nghĩ tới |
|---|---|
| "min của max", "max của min", "ít nhất k…" | Binary search đáp án |
| Đếm cặp (i < j) thoả điều kiện | Sort + two pointers / BIT / map đếm |
| Đếm đoạn con có tổng = k / chia hết k | Prefix sum + map |
| Đoạn con dài nhất thoả điều kiện "co giãn được" | Two pointers / sliding window |
| Kết quả "modulo 998244353 / 10⁹+7" | Đếm: DP hoặc tổ hợp (nCr, nhân nghịch đảo) |
| k ≤ 20, m ≤ 20 | Bitmask |
| XOR | Prefix XOR, từng bit, trie nhị phân |
| "Thao tác bao nhiêu lần tuỳ ý" | Bất biến (mục 3B) |
| Hoán vị | Chu trình, mảng vị trí `pos[p[i]] = i` |
| Lưới | BFS, tô màu (i+j) mod 2 |
| Cạnh trọng số 0/1 | 0-1 BFS (deque) |
| Thứ tự từ điển nhỏ nhất | Greedy từng vị trí, chọn nhỏ nhất còn khả thi |
| Truy vấn trên đường đi cây | LCA, binary lifting, prefix trên cây |
| Truy vấn trên cây con | Euler tour (tin/tout) + BIT/segtree |
| Nhiều truy vấn, không cần trả lời ngay | Offline: sort truy vấn, xử lý theo thứ tự |
| gcd của prefix / đoạn | gcd chỉ đổi O(log A) lần → số giá trị khác nhau ít |
| Interactive, ≤ log₂n câu hỏi | Binary search |
| Bài có easy/hard version | Lời giải easy thường gợi ý quan sát cho hard |
| "Chứng minh luôn tồn tại" / "in ra bất kỳ" | Constructive: thử mẫu đơn giản (sắp xếp, xen kẽ, 1..n) |

---

## 5. Brute force để đoán quy luật

Khi bí, cách "rẻ" nhất là để máy tìm quy luật giúp bạn:

1. Viết brute force O(2ⁿ) / O(n!) cho n ≤ 8.
2. In đáp án cho mọi n (hoặc mọi input nhỏ) thành bảng.
3. Nhìn: tuyến tính? luỹ thừa 2? phụ thuộc chẵn/lẻ? đáp án luôn ≤ 2?
4. Dãy số lạ → tra **[OEIS](https://oeis.org)**.

---

## 6. Khi bị WA / TLE – checklist

**WA:**
- [ ] Tràn số: dùng `long long`; tích hai số 10⁹ cần `long long`; `1LL << k`.
- [ ] Nhiều test: **reset** mảng/biến toàn cục giữa các test.
- [ ] Biên: n = 1, mọi phần tử bằng nhau, đáp án = 0, mảng đã sắp / ngược.
- [ ] Modulo âm: `(a - b + MOD) % MOD`.
- [ ] Binary search: `lo/hi` đúng biên, không lặp vô hạn, `mid` không tràn.
- [ ] Đọc lại đề: chỉ số 0 hay 1? "không vượt quá" hay "nhỏ hơn"?
- [ ] Greedy sai → stress test (dưới).

**TLE:**
- [ ] `ios::sync_with_stdio(false); cin.tie(nullptr);`, dùng `'\n'` thay `endl`.
- [ ] Không `memset`/khởi tạo mảng 10⁶ mỗi test.
- [ ] `map` → `unordered_map`/sort + nén (cẩn thận anti-hash), hoặc mảng.
- [ ] Truyền `vector` theo tham chiếu `const vector<int>&`.

### Stress test (tìm test sai tự động)

Cần 3 file: `sol.cpp` (lời giải), `brute.cpp` (trâu, chắc đúng), `gen.cpp` (sinh test nhỏ ngẫu nhiên, nhận seed từ `argv[1]`).

```cpp
// gen.cpp
#include <bits/stdc++.h>
using namespace std;
int main(int argc, char* argv[]) {
    mt19937 rng(atoi(argv[1]));
    int n = rng() % 6 + 1;
    cout << 1 << '\n' << n << '\n';              // 1 test
    for (int i = 0; i < n; i++) cout << rng() % 10 + 1 << ' ';
    cout << '\n';
}
```

```bash
# stress.sh – chạy trong Git Bash
g++ -O2 -o sol sol.cpp && g++ -O2 -o brute brute.cpp && g++ -O2 -o gen gen.cpp
for i in $(seq 1 2000); do
    ./gen $i > in.txt
    ./sol < in.txt > out1.txt
    ./brute < in.txt > out2.txt
    if ! diff -wq out1.txt out2.txt > /dev/null; then
        echo "Sai o test $i:"; cat in.txt
        echo "sol:";   cat out1.txt
        echo "brute:"; cat out2.txt
        break
    fi
done
echo "Xong"
```

---

## 7. Chiến lược trong contest (Div.2, 2 giờ)

| Thời điểm | Việc |
|---|---|
| 0–10' | Giải A. Đừng cầu kỳ, đọc kỹ để không WA. |
| 10–30' | B. Kẹt > 15' → nhìn bảng xếp hạng: nhiều người qua C hơn B thì chuyển sang C. |
| 30–60' | C. Đây là bài **quyết định** rating 1600–1900. |
| 60–120' | D. Đọc cả D và E, chọn bài nhiều người giải hơn. |

- **WA bị phạt:** Div.2 thường trừ 50 điểm mỗi lần nộp sai (không tính sai ở test 1); Educational/Div.3 (kiểu ICPC) phạt 10 phút mỗi lần → test kỹ trước khi nộp, nhất là biên.
- Kẹt 20 phút không có ý mới → **đổi bài**, quay lại sau. Đầu óc "reset" thường thấy ngay.
- Bài có nhiều người giải bất thường so với vị trí → thường có quan sát đơn giản, đáp án nhỏ.
- Hết giờ không giải được D: **không sao** — upsolve D ngay tối đó là phần học quan trọng nhất.

---

## 8. Thói quen sau mỗi bài khó (2 phút)

Trả lời 3 câu vào sổ lỗi:
1. **Quan sát then chốt** là gì?
2. **Dấu hiệu nào trong đề** lẽ ra phải gợi cho mình quan sát đó?
3. Mình **kẹt ở đâu**: không nghĩ ra ý, nghĩ ra nhưng không tin, hay code sai?

Sau ~50 bài, bạn sẽ thấy mình lặp lại 3–5 kiểu kẹt. **Sửa đúng những kiểu đó** là cách lên rating nhanh nhất.
