"""Cho mảng A gồm n số nguyên. Nhiệm vụ là tạo một hàng đợi chứa các số nguyên tố và một ngăn xếp chứa các số hợp. Quy tắc để tạo ngăn xếp và hàng đợi là phải có thể tái tạo lại được mảng ban đầu bằng cách sử dụng các thao tác pop và dequeue.

INPUT FORMAT:
Dòng đầu tiên chứa số nguyên n - số lượng phần tử trong mảng.
Dòng thứ hai chứa n số nguyên cách nhau bởi dấu cách - các phần tử của mảng A.

OUTPUT FORMAT:
Dòng đầu tiên in ra các phần tử trong hàng đợi.
Dòng thứ hai in ra các phần tử trong ngăn xếp.

Rang buộc:
1 ≤ n ≤ 10^5
1 ≤ A[i] ≤ 10^9

Ví dụ

INPUT
5
7 21 18 3 12

OUTPUT
7 3
12 18 21

Giải thích

Với mảng đầu vào A  gồm 5 số: 7, 21, 18, 3, 12:

Hàng đợi chứa các số nguyên tố: 7, 3
Ngăn xếp chứa các số hợp: 12, 18, 21
Ta có thể tái tạo lại mảng ban đầu bằng cách:

Lấy từ hàng đợi: 7
Lấy từ ngăn xếp: 21
Lấy từ ngăn xếp: 18
Lấy từ hàng đợi: 3
Lấy từ ngăn xếp: 12
Kết quả thu được chính là mảng ban đầu: 7, 21, 18, 3, 12
"""

# python bị Memory Limit Exceeded

from collections import deque
from math import isqrt

def is_prime(n):
    if n < 2:
        return False
    for i in range(2, isqrt(n) + 1):
        if n % i == 0:
            return False
    return True

n = int(input())
A = list(map(int, input().split()))
queue = deque()
stack = []

for x in A:
    if is_prime(x):
        queue.append(x)
    else:
        stack.append(x)

print(*queue)
print(*stack[::-1])