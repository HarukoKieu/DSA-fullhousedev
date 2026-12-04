/*Mỗi ngày, FullHouse Dev sẽ nhận được một đĩa có kích thước riêng biệt. Họ phải tuân theo các quy tắc sau:

Đĩa có kích thước lớn hơn phải được đặt ở dưới.
Đĩa có kích thước nhỏ hơn phải được đặt ở trên.
Không thể đặt một đĩa mới lên tháp cho đến khi tất cả các đĩa lớn hơn đã được đặt.
INPUT FORMAT:

    Dòng đầu tiên chứa số nguyên n - số lượng đĩa sẽ được cung cấp.
    Dòng thứ hai chứa n số nguyên, trong đó số thứ i biểu thị kích thước của đĩa được cung cấp vào ngày thứ i.
    
OUTPUT FORMAT:
In ra n dòng. Ở dòng thứ i, in ra kích thước của các đĩa có thể được đặt lên tháp vào ngày thứ i theo thứ tự giảm dần.
Nếu không thể đặt đĩa nào vào ngày thứ i, để trống dòng đó.

Ràng buộc:
1 ≤ n ≤ 10^5

Tất cả kích thước đĩa là các số nguyên phân biệt trong khoảng [1, n].

Ví dụ
INPUT
5
4 5 1 2 3

OUTPUT
5 4
3 2 1

Giải thích
Ngày 1: Nhận đĩa kích thước 4, không thể đặt vì chưa có đĩa kích thước 5.
Ngày 2: Nhận đĩa kích thước 5, có thể đặt cả đĩa 5 và 4.
Ngày 3: Nhận đĩa kích thước 1, chưa thể đặt vì thiếu đĩa kích thước 3.
Ngày 4: Nhận đĩa kích thước 2, chưa thể đặt vì thiếu đĩa kích thước 3.
Ngày 5: Nhận đĩa kích thước 3, có thể đặt các đĩa 3, 2 và 1.*/

#include <iostream>
#include <vector>
using namespace std;

int main() {
    int n; cin >> n;
    vector<bool> appeared(n + 1, false);
    int current = n;
    for (int i = 0; i < n; i++) {
        int x; cin >> x;
        appeared[x] = true;
        while (appeared[current]) {
            cout << current << " ";
            current--;
        }
        cout << endl;
    }
    return 0;
}