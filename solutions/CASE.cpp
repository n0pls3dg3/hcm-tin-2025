#include <iostream>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    long long x;
    cin >> x;

    long long l = 1;
    long long r = 2000000000LL;
    while (l < r) {
        long long mid = l + (r - l) / 2;
        long long cuoiHang = mid * (mid + 1) / 2;
        if (cuoiHang >= x) {
            r = mid;
        } else {
            l = mid + 1;
        }
    }

    long long hang = l;
    long long cuoiHangTruoc = (hang - 1) * hang / 2;
    long long cot = x - cuoiHangTruoc;
    cout << hang << ' ' << cot << '\n';
    return 0;
}
