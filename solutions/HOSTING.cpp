#include <iostream>
using namespace std;

long long thayDoi[100005];

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;
    int ngayDau = 100005;
    int ngayCuoi = 0;

    for (int i = 0; i < n; ++i) {
        int x, d;
        long long k;
        cin >> x >> d >> k;

        thayDoi[x] += k;
        thayDoi[x + d] -= k;

        if (x < ngayDau) ngayDau = x;
        if (x + d - 1 > ngayCuoi) ngayCuoi = x + d - 1;
    }

    long long hienTai = 0;
    long long homTruoc = 0;
    bool daIn = false;
    for (int ngay = ngayDau; ngay <= ngayCuoi; ++ngay) {
        hienTai += thayDoi[ngay];
        if (hienTai != homTruoc) {
            if (daIn) cout << ' ';
            cout << hienTai;
            daIn = true;
        }
        homTruoc = hienTai;
    }

    cout << '\n';
    return 0;
}
