#include <iostream>
using namespace std;

int main() {

    int a, b, c;
    cin >> a >> b >> c;

    // 1. AND operatoru (&&)
    bool result = (a < b) && (c > 10);
    cout << boolalpha << result << endl;

    // 2. OR operatoru (||)
    bool result1 = (a <= b) || (c <= b);
    cout << boolalpha << result1 << endl;

    // 3. NOT operatoru (!)
    bool result2 = !(a <= b);
    cout << boolalpha << result2 << endl;

    return 0;
}