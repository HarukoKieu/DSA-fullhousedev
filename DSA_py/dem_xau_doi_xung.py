"""Cho một chuỗi S, hãy đếm số lượng chuỗi con không rỗng là chuỗi đối xứng. Một chuỗi con là một dãy ký tự liên tiếp trong chuỗi gốc. Một chuỗi được gọi là đối xứng nếu đọc xuôi và đọc ngược đều giống nhau. Hai chuỗi con được coi là khác nhau nếu chúng xuất hiện ở các vị trí khác nhau trong S.

INPUT FORMAT:
Input chỉ gồm một dòng duy nhất chứa chuỗi S.

OUTPUT FORMAT:
In ra một số duy nhất là số lượng chuỗi con đối xứng.

Ràng buộc:
1 ≤ |S| ≤ 50 
S chỉ chứa các chữ cái latin viết thường (từ a đến z).

Ví dụ

INPUT
dskjkd

OUTPUT
7

Giải thích
7 chuỗi con đối xứng là: d, s, k, j, k, d, kjk."""

s = input().strip()
count = 0
for i in range(len(s)):
    for j in range(i, len(s)):
        substring = s[i:j+1]
        if substring == substring[::-1]:
            count += 1
print(count)