#include <iostream>
using namespace std;

long long extended_gcd(long long a, long long b, long long &x, long long &y) {
    if (b == 0) {
        x = 1;
        y = 0;
        return a;
    }

    long long x1, y1;
    long long d = extended_gcd(b, a % b, x1, y1);

    x = y1;
    y = x1 - (a / b) * y1;

    return d;
}

int main() {
    cout << "Лукьянец 090304-РПИа-о25" << endl;

    long long a, b;
    cin >> a >> b;

    long long x, y;
    long long d = extended_gcd(a, b, x, y);

    cout << d << " " << x << " " << y << endl;

    return 0;
}
