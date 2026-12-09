"""Cho xâu kí tự S chỉ bao gồm các kí tự in thường, hãy kiểm tra xem có thể sắp đặt lại các kí tự trong xâu sao cho không có 2 kí tự kề nhau nào giống nhau hay không?

Input Format
Dòng duy nhất chứa xâu S.(1<=len(S)<=10000)

Constraints
.

Output Format
Nếu có thể sắp đặt lại xâu kí tự in ra YES, ngược lại in ra NO.

Ví dụ:
Dữ liệu vào
aaaaabbbc
Dữ liệu ra
YES"""

s = input().strip()
count = {}
for c in s:
    if c in count:
        count[c] += 1
    else:
        count[c] = 1

max_count = max(count.values())
if max_count > (len(s) + 1) // 2:
    print("NO")
else:
    print("YES")