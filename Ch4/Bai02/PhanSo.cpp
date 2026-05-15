#include "PhanSo.h"

PhanSo Tao(int tu, int mau) {
    if (mau == 0) { cerr << "Mau = 0!\n"; exit(1); }
    if (mau < 0)  { tu = -tu; mau = -mau; }
    int g = gcd(abs(tu), mau);
    return { tu/g, mau/g };
}

bool nhohon(const PhanSo& a, const PhanSo& b) {
    int l = lcm(a.mau, b.mau);
    return (long long)a.tu * (l / a.mau) < (long long)b.tu * (l / b.mau);
}

bool laSNT(int n) {
    if (n < 2) return false;
    if (n == 2) return true;
    if (n % 2 == 0) return false;
    for (int i = 3; i * i <= n; i += 2)
        if (n % i == 0) return false;
    return true;
}

void Xuat(const PhanSo& ps) {
    if (ps.tu == 0)       cout << 0;
    else if (ps.mau == 1) cout << ps.tu;
    else                  cout << ps.tu << "/" << ps.mau;
}
