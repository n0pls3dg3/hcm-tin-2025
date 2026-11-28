#include <iostream>
using namespace std;

// Dem cac so duong tu 1 den T co chu so cuoi la d.
long long demDen(long long T, int d) {
    long long soLuong = T / 10;
    int du = T % 10;
    if (d >= 1 && d <= du) ++soLuong;
    return soLuong;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    long long L, R;
    int P;
    cin >> L >> R >> P;

    long long dem[10];
    for (int d = 0; d <= 9; ++d) {
        dem[d] = demDen(R, d) - demDen(L - 1, d);
    }

    long long dapAn = 0;
    for (int a = 0; a <= 9; ++a) {
        for (int b = 0; b <= 9; ++b) {
            if ((a * b) % 10 == P) {
                dapAn += dem[a] * dem[b];
            }
        }
    }

    cout << dapAn << '\n';
    return 0;
}
