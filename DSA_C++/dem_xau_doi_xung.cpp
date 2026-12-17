/*Cho một chuỗi S, hãy đếm số lượng chuỗi con không rỗng là chuỗi đối xứng. Một chuỗi con là một dãy ký tự liên tiếp trong chuỗi gốc. Một chuỗi được gọi là đối xứng nếu đọc xuôi và đọc ngược đều giống nhau. Hai chuỗi con được coi là khác nhau nếu chúng xuất hiện ở các vị trí khác nhau trong S.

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
7 chuỗi con đối xứng là: d, s, k, j, k, d, kjk.*/


// cách 1: Brute force: duyệt tất cả các chuỗi con và kiểm tra xem chúng có phải là chuỗi đối xứng hay không. Độ phức tạp thời gian: O(n^3), trong đó n là độ dài của chuỗi S.
#include <iostream>
#include <string>
using namespace std;

int main() {
    string S; cin >> S;
    int count = 0;
    
    for (int i = 0; i < S.length(); i++) {
        for (int j = i; j < S.length(); j++) {
            string sub = S.substr(i, j - i + 1);

            bool isPalindrome = true;
            int len = sub.length();
            for (int k = 0; k < len / 2; k++) {
                if (sub[k] != sub[len - k - 1]) {
                    isPalindrome = false;
                    break;
                }
            }
            if (isPalindrome) {
                count++;
            }
        }
    }
    
    cout << count << endl;
    return 0;
}