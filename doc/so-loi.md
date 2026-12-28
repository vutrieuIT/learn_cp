# Sổ lỗi

> Mỗi **thứ 5** đọc lại toàn bộ. Ghi theo dạng **dấu hiệu → kết luận** để lần sau nhận ra ngay trong contest.

---

## Thói quen contest (đọc trước mỗi lần thi)

- **KHÔNG nộp khi chưa chạy hết test mẫu** và so với output mẫu. (27/11: 2 lần WA test 1 → mất ~20' phạt)
- Tích có thể > 2·10⁹ → `1LL * a * b` hoặc khai báo `ll` ngay từ lúc đọc input.
- Trước khi nộp, thử tay **n = 1, 2** và chạy qua vòng lặp xem có chạy không.
- Có ý tưởng nhưng chưa chắc → **tối đa 5'**: thử ví dụ nhỏ, khớp thì code luôn. Chứng minh kỹ để dành lúc upsolve.
- Chứng minh bất đẳng thức → **thay số nhỏ kiểm tra dấu trước**.
- Trước khi nộp: **xóa/comment hết `cerr`** (hoặc bọc trong `#ifndef ONLINE_JUDGE`). (29/11: TLE vì quên debug)
- Binary search: **luôn dùng `while (r - l > 1)`** (xem mục Kiến thức rút ra). Khởi tạo `l`, `r` là 2 lính canh chắc chắn ở 2 phía.
- Cộng/trừ có mod: **luôn có ngoặc** `(a + b) % MOD` (`%` ưu tiên hơn `+ -`). (10/12: WA CSES 1746)
- Trong `check` có cộng dồn n số hạng → **dừng sớm khi đã đủ**, hoặc kiểm tra max(số hạng) × n < 9·10¹⁸.
- Kẹt một bài **quá 15–20'** mà chưa ra hướng → **đọc ngay 1–2 bài sau**. Thứ tự đề ≠ độ khó *với mình*. (11/12: kẹt C 47', D/E chỉ mất 15' mỗi bài)

---

## 27/11/2026 (upsolve 28/11) – Codeforces Round 1138 (Div. 3) – contest 2292

Kết quả: A, B, C, D (AC lúc 9' / 25' / 64' / 112'), hạng 2864, rating 1434 → 1395 (−39).
Vấn đề chính: **tốc độ** (C ~40', D ~48') và **2 lần WA test 1**.

```
Bài: 2292B – Grapefruit Juice
Lỗi của tôi: (i/k)*p là int*int → tràn TRƯỚC khi gán vào ll → WA test 1
Bài học: ll x = ... + 1LL * (i/k) * p; tích có thể > 2e9 → ll ngay từ input
```

```
Bài: 2292C – Finding Shapes in the Clouds
Lỗi của tôi: thiếu case cơ bản; n = 2 thì vòng for(i = 1; i+1 < n) rỗng
             → fail giữ mặc định true → luôn in NO → WA test 1
Bài học: biến cờ có giá trị mặc định → kiểm tra khi vòng lặp không chạy lần nào;
         thử tay n = 1, 2 trước khi nộp
```

```
Bài: 2292E – (upsolve)
Ý chính: k lần khen chia r lượt thành k+1 đoạn; A leo 2^r − 1 mỗi đoạn
         → chia đều (mỗi đoạn ⌊r/(k+1)⌋ hoặc ⌈r/(k+1)⌉) để A leo ít nhất;
         binary search trên số lượt r
Dấu hiệu nhận ra: tổng cố định + chi phí 2^x (hàm lồi) → chia đều là tối ưu
Lỗi của tôi: lật chiều bất đẳng thức khi chứng minh exchange argument;
             chứng minh quá lâu trong contest
Bài học: 2^(a+b) − 2^a − 2^b + 1 = (2^a − 1)(2^b − 1) ≥ 0;
         thay q = 2 kiểm tra dấu trước khi chứng minh;
         trong contest chỉ cần trực giác "lồi → chia đều" + thử số nhỏ

Lỗi khi code (upsolve 29/11):
  1. bin_pow viết `res * base;` thay vì `res *= base;` → res luôn = 1
     (biểu thức không gán, g++ -Wall báo "statement has no effect")
  2. while (l < r) với l = mid nhưng mid = l + (r - l) / 2 → lặp vô hạn
  3. TLE submit #1 vì quên xóa cerr debug
Bài học: bật -Wall -Wextra khi biên dịch; binary search: l = mid ⇒ mid làm tròn lên;
         grep "cerr" trước khi nộp
```

```
Bài: CSES 1620 – Factory Machines (kata 02, 29/11)
Lỗi của tôi: r = 1e18, check cộng cnt += time / x cho n = 2e5 máy
             → cnt ≈ 1e23 tràn ll → âm → check sai → WA
Dấu hiệu nhận ra: r rất lớn + check cộng dồn n số hạng
Bài học: dừng sớm `if (cnt >= t) return true;` trong vòng lặp,
         hoặc r = min_k * t (chặn chặt)
```

```
Bài: CSES 1079 – Binomial Coefficients (kata 07, 29/11)
Lỗi của tôi: inv[MAXN-1] = power(MAXN-1, MOD-2)  → nghịch đảo của SỐ MAX
             đúng phải là power(fact[MAXN-1], MOD-2) → nghịch đảo của MAX!
             → điểm xuất phát sai → cả mảng inv sai → mọi C(a, b) sai
Dấu hiệu nhận ra: inv[] trong nCr là nghịch đảo GIAI THỪA, không phải nghịch đảo số
Bài học: inv[i-1] = inv[i] * i chỉ đúng khi inv[MAX] = 1/MAX!;
         tiền xử lý đặt ngoài solve() (nhiều test → tính lại 1e6 lần → TLE)
```

```
Bài: CSES 1091 – Concert Tickets (30/11)
Lỗi của tôi: upper_bound trả về begin() (không có vé ≤ x) → vẫn giữ it = begin,
             in -1 đúng nhưng vẫn ms.erase(it) → mất vé rẻ nhất → khách sau sai
Dấu hiệu nhận ra: nhánh "thất bại" in kết quả nhưng code phía sau vẫn chạy
Bài học: gặp trường hợp thất bại → in rồi `continue` NGAY;
         "phần tử lớn nhất ≤ x" = upper_bound rồi --it, kiểm tra it == begin() TRƯỚC khi lùi
```

---

## Kiến thức rút ra

**Hàm lồi** – bước tăng f(x+1) − f(x) không giảm (bảng ∪).
- Ví dụ: x², 2^x, C(x,2), |x − a|, x·log x; tổng các hàm lồi vẫn lồi.
- Tổng Σrᵢ cố định → Σf(rᵢ) **nhỏ nhất khi chia đều** (lệch ≤ 1), lớn nhất khi dồn vào một chỗ.
- Hàm lõm (√x, log x) thì ngược lại: chia đều cho tổng **lớn nhất**.
- Tìm min của f lồi → ternary search / binary search trên dấu f(x+1) − f(x). Ví dụ CSES 1074 – Stick Lengths (trung vị).
- Kiểm tra nhanh: tính f tại 4–5 điểm liên tiếp, xem bước tăng.

**Binary search – khung duy nhất: `while (r - l > 1)`**
- Bất biến: `l` và `r` luôn ở 2 phía khác nhau, không bao giờ `check` chính chúng → `l < mid < r`, làm tròn kiểu nào cũng được, không lặp vô hạn.

| | min thỏa (F F F T T T) | max thỏa (T T T F F F) |
|---|---|---|
| khởi tạo | `l` chắc chắn sai, `r` chắc chắn đúng | `l` chắc chắn đúng, `r` chắc chắn sai |
| `check(mid)` đúng | `r = mid` | `l = mid` |
| `check(mid)` sai | `l = mid` | `r = mid` |
| in ra | `r` | `l` |

- Đáp án có thể không tồn tại → chọn lính canh ngoài miền (vd `r` = chặn trên + 1); ra khỏi vòng lặp mà vẫn bằng lính canh → không có đáp án.
- Kiểu `while (l < r)` chỉ cần đọc hiểu (khi đọc editorial): `l = mid` thì `mid` làm tròn lên, `r = mid` thì làm tròn xuống.

## 01/12/2026 – CSES 1640 Sum of Two Values

```
Bài: 1640 – Sum of Two Values
Lỗi của tôi: two pointers tìm thấy cặp nhưng quên break → in nhiều cặp / sai output → WA (AC lần 2)
Bài học: bài "tìm 1 đáp án bất kỳ" → tìm thấy là in + break/return ngay;
         có biến cờ found để in IMPOSSIBLE khi không thấy
```

## 02/12/2026 – CSES 1661 Subarray Sums II

```
Bài: 1661 – Subarray Sums II
Lỗi của tôi: map<int, int> lưu prefix sum → prefix tới 2e5·1e9 = 2e14 tràn key int
Bài học: key của map/set là prefix sum → map<ll, ...>; mọi biến "tổng" đều ll,
         kể cả key và kiểu trả về
```

## 02/12/2026 – CSES 1662 Subarray Divisibility

```
Bài: 1662 – Subarray Divisibility (AC sau nhiều lần nộp)
Lỗi của tôi:
  1. sum % n với sum âm cho số dư âm → dư i và i − n bị đếm như 2 lớp khác nhau
  2. sửa thành (sum + n) % n → vẫn sai vì |sum| có thể ≫ n, cộng n một lần không đủ
  3. TLE vì quên xóa cerr — LẦN THỨ 2 (lần 1: 2292E ngày 29/11)
  4. quên m[0] = 1 (prefix rỗng P[0]) → thiếu mọi đoạn bắt đầu từ đầu mảng
Bài học: số dư chuẩn hoá luôn viết ((x % m) + m) % m — % TRƯỚC rồi mới + m;
         đếm cặp prefix → LUÔN đưa P[0] = 0 vào trước vòng lặp (đoạn [1..r]);
         cerr phải bọc sẵn trong macro debug tắt khi ONLINE_JUDGE, không dựa vào trí nhớ
```

## 03/12/2026 – CSES 1641 Sum of Three Values

```
Bài: 1641 – Sum of Three Values (TLE → WA → AC bằng two pointers)
Lỗi của tôi:
  1. unordered_map tra bằng m[miss] trong vòng O(n²) → operator[] chèn key rỗng
     cho mọi miss không có → map phình ~1e7 phần tử, rehash liên tục → TLE
  2. unordered_map dính test chống hash (hash(x) = x, số bucket đoán được) → TLE
  3. lower_bound trên vector<pair> với khoá {miss, INT_MAX} → bỏ qua cả nhóm
     first == miss (vì {miss, idx} < {miss, INT_MAX}) → WA
  4. (tiềm ẩn, AC may mắn) int s = a[l] + a[r] với a ≤ 1e9 → tổng tới 2e9 tràn int
Bài học: chỉ tra cứu thì dùng find/count, KHÔNG dùng m[key];
         unordered_map trên CF/CSES → custom hash (splitmix64) hoặc thay bằng sort + tìm kiếm;
         tìm theo first trên vector<pair>: lower đi với INT_MIN, upper đi với INT_MAX;
         cộng 2 giá trị ≤ 1e9 → ll trước khi cộng
```

## 03/12/2026 – CSES 1645 Nearest Smaller Values

```
Bài: 1645 – Nearest Smaller Values (AC, lỗi tiềm ẩn)
Lỗi của tôi: sentinel stk.push({-INFINITY, 0}) với pair<int,int> → INFINITY là float,
             ép -inf sang int là UB (x86 ra INT_MIN nên AC may mắn)
Bài học: sentinel cho int dùng INT_MIN/INT_MAX hoặc giá trị ngoài miền đề (a ≥ 1 → 0);
         không dùng INFINITY (float) cho kiểu nguyên
```

## 04/12/2026 – Kata 31 Custom hash (làm lại 1641 bằng unordered_map)

```
Bài: 1641 – Sum of Three Values (TLE, fail nhiều hơn khi chưa có chash)
Lỗi của tôi: K = (uint64_t)(sqrtl(5.0) - 1) / 2 * powl(2, 64)
             → cast chỉ áp vào (sqrtl(5)-1) = 1, rồi 1/2 chia nguyên = 0 → K = 0
             → mọi key hash = 0, dồn vào một bucket → find O(n) → TLE
Bài học: (T)(a) / b * c → cast chỉ ôm (a); muốn cast cả biểu thức thì (T)( ... );
         custom hash vẫn TLE → in K ra kiểm tra, hash suy biến còn tệ hơn std::hash;
         an toàn nhất: R = rng(), K = rng() | 1 với mt19937_64 static
```

## 04/12/2026 – Kata 07 modint / nCr

```
Bài: Kata 07 – nCr (trượt: sai trong lúc gõ, 4')
Lỗi của tôi: inv[MAX-1] = power(fact[MAX-1] - 1, MOD - 2) → trừ 1 thừa
             (nhầm với số mũ MOD - 2), mọi inv sai dây chuyền
Bài học: nghịch đảo Fermat: inv(a) = a^(MOD-2) → chỉ số MŨ trừ 2, cơ số giữ nguyên;
         test nhanh C(5,3) = 10 trước khi nộp
```

## 05/12/2026 – CF 1948D Tandem Repeats?

```
Bài: 1948D – Tandem Repeats? (insight DP đúng, thiết kế chi tiết lệch)
Lỗi của tôi: định nghĩa dp[i][j] = độ dài khớp LIÊN TIẾP dài nhất kết thúc ở i, j (đúng)
             nhưng công thức không bám định nghĩa:
  1. + (s[i] == s[j]) không reset về 0 → đếm TỔNG số cặp khớp, không phải liên tiếp
  2. ô dp[i][j] lại so 2 ký tự khác cặp (i, j) → lệch chỉ số
  3. lấy đáp án dp >= l, trong khi dp đo MỘT NỬA → phải >= l/2
  4. ràng buộc j = i + 2k, trong khi j − i = độ dài một nửa (lẻ cũng được)
Dấu hiệu nhận ra: vừa viết xong transition / điều kiện lấy đáp án của DP
Bài học: cần cẩn thận khi thiết kế DP, kiểm tra kỹ để không lệch khỏi insight:
         đọc lại định nghĩa dp từng chữ, đối chiếu với transition, base, đáp án;
         chạy tay 1 ví dụ có cặp KHÔNG khớp ở giữa (vd "axaya") trước khi code
```

## 07/12/2026 – CF 1891C Smilo and Monsters

```
Bài: 1891C – Smilo and Monsters (WA, stress test bắt được)
Lỗi của tôi: xử lý phần dư cuối: cnt += (pow+1)/2 + (pow&1)
             → quên cộng lượt ulti; n = 1, a = [8] ra 4 thay vì 5
Dấu hiệu nhận ra: công thức "đóng" cho phần dư / trường hợp cuối sau vòng lặp
Bài học: liệt kê từng loại lượt (đánh thường, ulti) rồi mới cộng;
         thử tay n = 1 với a nhỏ (1, 2, 3, 8) trước khi nộp
```

```
Công cụ: stress.sh báo "Xong" nhưng thực chất không kiểm tra gì
Lỗi của tôi: g++ trong Git Bash thoát mã 1 mà không in lỗi (PATH để /mingw64/bin
             của Git trước MSYS2 → cc1plus nạp nhầm DLL) → script chạy .exe cũ
             (gen cũ in số dính nhau "638368")
Dấu hiệu nhận ra: sửa code mà kết quả chạy không đổi; xem in.txt thấy test lạ
Bài học: stress.sh phải `export PATH=/c/msys64/ucrt64/bin:$PATH` và dừng khi
         biên dịch lỗi (`|| exit 1`); luôn `cat in.txt` xem gen sinh đúng chưa
```

## 10/12/2026 – CSES 1746 Array Description

```
Bài: 1746 – Array Description (WA rồi AC)
Lỗi của tôi: viết dp = dp + x % MOD → chỉ mod x, tổng không được mod
             (% cùng mức với * /, cao hơn + -)
Dấu hiệu nhận ra: biểu thức có cả + (hoặc -) và % MOD mà không có ngoặc
Bài học: luôn viết (a + b) % MOD, ((a - b) % MOD + MOD) % MOD;
         a * b % MOD thì đúng vì tính trái sang phải
```

## 11/12/2026 – CSES 1097 Removal Game

```
Bài: 1097 – Removal Game (WA rồi AC)
Lỗi của tôi: 1. transition dp[l][r] = max(dp[l+1][r] + a[l], ...) → quên lượt đối thủ
             2. dp và prefix sum để int, tổng tới 5e3 · 1e9 = 5e12
             3. vòng ngoài là l, vòng trong là độ dài → dùng ô chưa tính
Dấu hiệu nhận ra: trò chơi 2 người lần lượt, tổng điểm cố định
Bài học: dp[l][r] = điểm của người ĐANG ĐI; đối thủ được dp của đoạn còn lại,
         mình được phần còn lại: S(l,r) - min(dp[l+1][r], dp[l][r-1]).
         DP khoảng: vòng ngoài luôn là độ dài.
         Tổng của n số ≤ 1e9 với n > 2 → long long ngay từ đầu
```

## 11/12/2026 – Codeforces Div. 3 – contest 2295

Kết quả: A–E (AC lúc 11' / 21' / 68' (+2) / 83' / 99'), penalty 302, rating −12.
Vấn đề chính: **kẹt C ~47' và 2 WA**, kéo theo D, E bị trễ (D, E chỉ mất ~15' mỗi bài).

```
Bài: 2295C (chọn a[i] + x hoặc a[i] * x cho từng phần tử)
Lỗi của tôi: 1. thấy đề tưởng DP, loay hoay truy vết ~30' → thực ra greedy là đủ
             2. ngầm cho rằng a[i] * x luôn >= a[i] + x → WA 2 lần
                (sai khi a[i] hoặc x nhỏ, vd bằng 1)
Dấu hiệu nhận ra: mỗi phần tử có 2 lựa chọn, chỉ cần giữ ràng buộc với phần tử trước
                  → thử greedy "chọn giá trị NHỎ NHẤT vẫn thỏa với giá trị trước" trước khi nghĩ DP
Bài học: greedy chọn min hợp lệ phải TÍNH CẢ HAI phương án rồi so,
         không giả định phép nào luôn lớn hơn; thử tay a[i] = 1, x = 1
```

## 13/12/2026 – CF 1695C Zero Path (cần editorial)

```
Bài: 1695C – Zero Path
Thiếu: đã ghi được đoạn [l, r] giá trị ở mỗi ô nhưng không thấy tập giá trị
       LIÊN TỤC theo bước 2 → không dám chỉ giữ min/max
Dấu hiệu nhận ra: hỏi "đạt được đúng giá trị S?" + thay 1 phần của lời giải
                  chỉ làm đáp án đổi ±1/±2
Bài học: thử "giá trị trung gian rời rạc": tìm phép biến đổi nhỏ nhất giữa 2 lời giải
         (lật góc đường đi), nếu mỗi bước đổi ≤ bước chẵn lẻ → chỉ cần min và max
```

## 15/12/2026 – CF 1633D Make Them Equal (WA)

```
Bài: 1633D – Make Them Equal
Lỗi của tôi: 1. sinh bước nhảy i → i + j với MỌI j ≤ i/2, trong khi chỉ có j = ⌊i/x⌋
                (⌊8/x⌋ không bao giờ bằng 3) → op quá nhỏ
             2. đoán cận "tối đa 11 thao tác", thực tế 12
             3. chặn i ≤ 500 vì nghĩ i + i/x ≤ 1000 ⇒ i ≤ 500 (sai: 600 + 300)
Dấu hiệu nhận ra: tập bước nhảy dạng ⌊i/x⌋ → giá trị KHÔNG liên tục khi > √i;
                  có hằng số cắt tỉa tự đoán trong code
Bài học: sinh tập ⌊i/x⌋ bằng cách duyệt x, không duyệt thẳng kết quả;
         hằng số cắt tỉa thì in max ra kiểm tra (hoặc tính bằng code), không đoán;
         chặn ở ĐÍCH (i + add > LIM) chứ không chặn ở nguồn
```

## 15/12/2026 – CF 1974E Money Buys Happiness (WA)

```
Bài: 1974E – Money Buys Happiness
Lỗi của tôi: knapsack đổi chiều (dp[hạnh phúc] = min chi phí) đúng, nhưng chỉ kiểm tra
             dp[j] ≤ (m−1)·x Ở CUỐI → coi như dùng tiền tương lai mua món tháng trước
Dấu hiệu nhận ra: ràng buộc phụ thuộc thời điểm / tiền tố ("đến bước i chỉ có (i−1)·x"),
                  trong khi trạng thái dp chỉ nhớ TỔNG, không nhớ chi vào lúc nào
Bài học: ràng buộc của bước nào → kiểm tra ngay trong bước chuyển của bước đó;
         kiểm tra ở cuối chỉ đúng khi ràng buộc chỉ phụ thuộc trạng thái cuối
         (giữ min chi phí là đủ vì giới hạn tiền chỉ tăng dần → chi ít hơn luôn trội)
```

## 17/12/2026 – Kata 31 Custom hash (trượt lần nộp đầu)

```
Bài: 1641 – Sum of Three Values (làm lại bằng unordered_map)
Lỗi của tôi: viết struct chash nhưng khai báo unordered_map<int, vi> → vẫn dùng std::hash
Dấu hiệu nhận ra: có struct hash trong code mà biên dịch không báo gì
                  (struct không dùng tới thì g++ -Wall -Wextra vẫn im lặng)
Bài học: viết xong chash → khai báo map ngay với tham số thứ 3:
         unordered_map<K, V, chash>; trước khi nộp tìm "chash" phải thấy ≥ 2 chỗ
```

## 17/12/2026 – CF 1702E Split Into Two Sets (WA)

```
Bài: 1702E – Split Into Two Sets
Lỗi của tôi: chỉ kiểm tra chu trình lẻ và a == b, quên số xuất hiện > 2 lần
             (3 domino cùng chứa một số → chia 2 tập kiểu gì cũng trùng)
Dấu hiệu nhận ra: chia đồ vào k nhóm, mỗi nhóm không được trùng
                  → mỗi giá trị xuất hiện tối đa k lần (nguyên lý Dirichlet)
Bài học: trước khi dùng tính chất của cấu trúc (mọi bậc ≤ 2 → chu trình), hỏi
         "đề có đảm bảo điều đó không?"; không thì phải tự kiểm tra và in NO
```

## 21/12/2026 – CSES 1669 Round Trip (WA)

```
Bài: 1669 – Round Trip
Lỗi của tôi: phát hiện cạnh ngược (u, v) nhưng chỉ lưu v, rồi đi lên p[] từ v
             → không có đích dừng, đi quá chu trình xuống phần "đuôi" tới gốc
             (phản ví dụ: 1-2, 2-3, 3-4, 4-2 → in 4 3 2 1 4)
Dấu hiệu nhận ra: dựng đường đi / chu trình bằng mảng cha p[]
Bài học: đi lên theo p[] luôn cần 2 đầu: điểm XUẤT PHÁT (đỉnh sâu) và điểm DỪNG
         (đỉnh nông); cạnh ngược (u, v) → lưu cả hai, đi u → p[u] → … → v.
         Thử tay trên đồ thị "chu trình + đuôi" trước khi nộp
```

## 22/12/2026 – CSES 1672 Shortest Routes II (WA)

```
Bài: 1672 – Shortest Routes II
Lỗi của tôi: đọc cạnh bằng g[a][b] = c → cạnh song song đọc sau đè cạnh trước
             (1-2 nặng 3 rồi 1-2 nặng 5 → còn 5)
Dấu hiệu nhận ra: lưu đồ thị bằng MA TRẬN KỀ (hoặc map theo cặp đỉnh)
Bài học: đề không nói "mỗi cặp tối đa 1 cạnh" → coi như có cạnh song song;
         ma trận kề luôn viết g[a][b] = min(g[a][b], c). Danh sách kề thì không
         bị lỗi này vì giữ hết các cạnh
```

## 24/12/2026 – CSES 1680 Longest Flight Route (WA, TLE)

```
Bài: 1680 – Longest Flight Route
Lỗi của tôi: 1. mọi đỉnh đều khởi tạo -1e9, kể cả đỉnh 1 → đường đi bắt đầu từ
                đỉnh khác vẫn được tính; kiểm tra IMPOSSIBLE bằng "n có cha"
             2. vòng for ngoài đẩy đỉnh i vào queue mà không kiểm tra bậc vào = 0
                → đỉnh được xét khi các đỉnh trước nó chưa xong
             (TLE: chưa rõ nguyên nhân, không tái hiện được trên bản lưu lại)
Dấu hiệu nhận ra: đường đi dài nhất / đếm đường TỪ MỘT ĐỈNH NGUỒN trên DAG
Bài học: chỉ nguồn có dist = 0, còn lại -INF; đến được hay không thì hỏi dist[n] < 0,
         không hỏi "n có cha";
         topo sort: MỌI chỗ push vào queue đều phải có điều kiện bậc vào = 0.
         Viết xong thì đối chiếu từng ý trong phân tích với từng dòng code
```

## 28/12/2026 – CF 2063C Remove Exactly Two (WA)

```
Bài: 2063C – Remove Exactly Two
Lỗi của tôi: chỉ xét 3 đỉnh bậc lớn nhất; chứng minh dựa vào "3 đỉnh luôn có 1 cặp
             không kề" nhưng cặp đó có thể không chứa đỉnh lớn nhất
Dấu hiệu nhận ra: chọn 1 CẶP tối ưu, giá trị phụ thuộc quan hệ giữa hai phần tử (kề / không kề)
Bài học: đừng chốt trước top k ứng viên cho cả hai; cố định phần tử thứ nhất rồi tìm
         phần tử thứ hai tốt nhất. "Không kề u": đi trên danh sách đã sort, bỏ qua hàng xóm,
         gặp đỉnh hợp lệ thì break → tổng số bước = tổng bậc = O(n).
         Có nhiều phần tử BẰNG NHAU ở ranh giới top k → thử phản ví dụ ngay chỗ đó
```
