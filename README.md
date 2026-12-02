# learn_cp

Nơi luyện Competitive Programming: theo lộ trình 16 tuần nâng Codeforces từ **1400 lên 1900** (bắt đầu 25/11/2026).

## Cấu trúc

| Đường dẫn | Nội dung |
|---|---|
| `doc/lo-trinh-1900.md` | Lộ trình 16 tuần: danh sách bài CSES / CF / AtCoder và contest. Đánh `[x]` khi làm xong |
| `doc/kata.md` | 30 kata luyện tay (mỗi kata có 1 bài CSES để nộp kiểm tra) và bảng theo dõi cấp độ ôn tập (§5) |
| `doc/tu-duy-giai-bai.md` | Quy trình 7 bước giải một bài, bảng ràng buộc → độ phức tạp, bộ câu hỏi khi bị kẹt |
| `doc/so-loi.md` | Sổ lỗi: thói quen khi thi và lỗi của từng bài. Đọc lại mỗi thứ 5 |
| `kata/ref/` | Code mẫu cho 30 kata (từ khung bài đến Euler tour) |
| `analyse/<id>.md` | Phân tích từng bài: đề, các hướng đã thử, phản ví dụ, chứng minh |
| `a.cpp`, `kata.cpp` | File nháp: bài đang giải và kata đang gõ |
| `input.txt` / `output.txt` | Dữ liệu chạy thử, **không commit** |

## Biên dịch

Dùng g++ (MSYS2 UCRT64) với C++17:

```sh
g++ -std=c++17 -O2 -Wall -Wextra a.cpp -o a
./a < input.txt > output.txt
```

Nhớ bật `-Wall -Wextra`: chúng bắt được những lỗi như `res * base;` (biểu thức không có tác dụng).

## Lịch mỗi tuần

- **T2 – T6:** làm 2–3 kata khởi động, sau đó giải 2 bài mới
- **T5:** ôn sổ lỗi và giải 1 bài khó
- **T7, CN:** thi ảo một contest, rồi upsolve
