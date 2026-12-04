/*FullHouse Dev có một ngăn xếp ban đầu rỗng để chứa các hộp socola, mỗi hộp chứa một số lượng socola dương. Trong N phút tiếp theo, một trong hai sự kiện sau sẽ xảy ra:

Hộp socola ở đỉnh ngăn xếp được bán
Nhận một hộp socola mới từ kho và đặt lên đỉnh ngăn xếp
Nhiệm vụ của họ là xác định số lượng socola trong mỗi hộp mỗi khi bán một hộp.

INPUT FORMAT:
Dòng đầu tiên chứa số nguyên N - số phút.
Dòng thứ hai chứa mảng C mô tả các sự kiện:

    + Nếu C[i] = 0, một hộp được bán
    + Nếu C[i] > 0, nhận một hộp mới chứa C[i] socola

OUTPUT FORMAT:
In ra một mảng chứa số lượng socola trong mỗi hộp được bán, theo thứ tự bán ra.

Ràng buộc:
1 ≤ N ≤ 10^5
0 ≤ C[i] ≤ 10^9

Đảm bảo rằng hộp chỉ được bán khi ngăn xếp không rỗng
Dung lượng của ngăn xếp là vô hạn.*/

#include <iostream>
#include <stack>
#include <vector>
using namespace std;

int main() {
    int n; cin >> n;
    stack<int> st;
    vector<int> result;
    for (int i = 0; i < n; i++) {
        int c; cin >> c;
        if (c == 0) {
            result.push_back(st.top());
            st.pop();
        } else {
            st.push(c);
        }
    }
    for (int x : result) {
        cout << x << " ";
    }
    return 0;

}