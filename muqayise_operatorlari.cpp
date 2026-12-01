#include <iostream>
using namespace std;

int main() {

    // Muqayise operatorlari

    int a(10), b(10);

    // 1. > boyukdurmu? (10 > 10)
    cout << boolalpha << (a > b) << endl;

    // 2. < kicikdirmi? (10 < 10)
    cout << boolalpha << (a < b) << endl;

    // 3. >= boyuk ve ya beraberdirmi? (10 >= 10)
    cout << boolalpha << (a >= b) << endl;

    // 4. <= kicik ve ya beraberdirmi? (10 <= 10)
    cout << boolalpha << (a <= b) << endl;

    // 5. == beraberdirmi? (10 == 10)
    cout << boolalpha << (a == b) << endl;

    // 6. != ferqlidirmi? (10 != 10)
    cout << boolalpha << (a != b) << endl;

    return 0;
}