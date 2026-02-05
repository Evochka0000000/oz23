#include <iostream>
using namespace std;

int f(int n) {
    int pred = 1;
    int tek = 1;
    int res = 0;
    if (n == 1 || n == 2) {
        return 1;
    } 
    for (int i = 3; i <= n; i++) {
        res = pred + tek;
        pred = tek;
        tek = res;
    }
    return res;
}

int main() {
    int n;
    cin >> n;
    cout << f(n);
    return 0;
}
