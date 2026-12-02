# CLAUDE.md

Repo luyện Competitive Programming của một người học CP người Việt. **Luôn trả lời bằng tiếng Việt.**

## Bối cảnh

- Người dùng đi theo `doc/lo-trinh-1900.md`: lộ trình 16 tuần nâng Codeforces từ 1400 lên 1900, **bắt đầu thứ 4 ngày 2026-11-25** (ngày đó là tuần 1, ngày 1).
- Lịch tuần: T2–T6 giải bài, T5 ôn sổ lỗi, T7/CN thi ảo và upsolve (danh sách contest nằm ở mục 6 của lộ trình).
- Mỗi ngày làm 2–3 kata khởi động theo `doc/kata.md`. Cấp độ ôn tập ghi trong bảng ở §5; cột "Ôn tiếp ngày" cho biết kata nào đến hạn.
- Khi người dùng bị kẹt, dùng quy trình tư duy trong `doc/tu-duy-giai-bai.md`.

## Ghi chép tiến độ

- Khi xong một bài: đánh `[x]` cho bài đó trong `doc/lo-trinh-1900.md`.
- Phân tích bài để ở `analyse/<id>.md` (ví dụ `analyse/1629.md`, `analyse/2292E.md`).
- Lỗi và bài học ghi vào `doc/so-loi.md` theo dạng **dấu hiệu → kết luận** (xem các mục đã có).
- Sau mỗi lần làm kata, cập nhật cấp độ trong bảng `doc/kata.md` §5.

## "Bài học hôm nay"

Khi người dùng hỏi "bài học hôm nay":

1. Tính tuần và ngày tính từ 2026-11-25.
2. Đọc các checkbox trong lộ trình.
3. Đề xuất kata đến hạn, cùng các bài chưa làm tiếp theo (hoặc contest của tuần nếu hôm nay là T7/CN).

## Mức độ phân tích

- **Bài quen pattern**, người dùng nhớ ra cách làm và giải nhanh: chỉ cần code, tick lộ trình và ghi 1–2 dòng (pattern và bẫy nếu có) vào `analyse/<id>.md`. Không viết phân tích đầy đủ.
- **Phân tích đầy đủ** (chứng minh hoặc phản ví dụ) chỉ khi người dùng bị kẹt, bị WA, phải xem hint, hoặc bài có rating ≥ trình độ hiện tại.
- Không đưa lời giải ngay khi người dùng đang tự nghĩ. Gợi ý từng bước theo quy trình trong lộ trình (tự nghĩ, xem hint, rồi mới đến editorial).

## Code

- C++17, g++ (MSYS2 UCRT64 `C:/msys64/ucrt64/bin/g++.exe`). Biên dịch với `-std=c++17 -O2 -Wall -Wextra`.
- `a.cpp` là file nháp cho bài đang làm, `kata.cpp` là file nháp kata. Dữ liệu test đặt ở `input.txt`, kết quả ra `output.txt` (cả hai đều bị gitignore).
- Code mẫu kata ở `kata/ref/`. **Không mở code mẫu cho người dùng xem trước khi họ tự gõ xong.**
- Trước khi nộp, nhắc người dùng: chạy hết test mẫu, xoá `cerr`, kiểm tra tràn `int` (`1LL * a * b`), và binary search dùng `while (r - l > 1)`.
