#include "DaThuc.h"
#include <cmath>

// Xóa các hệ số 0 ở đầu để bậc thực sự chính xác
// Ví dụ: 0x^3 + 2x + 1 → bậc vẫn phải là 1, không phải 3
void DaThuc::chuan_hoa() {
    while (bac > 0 && heso[0] == 0.0) {
        heso.erase(heso.begin());
        --bac;
    }
}

DaThuc::DaThuc(int n) {
    while (n < 0)
        cout << "Bac da thuc phai >= 0";
    bac = n;
    heso.assign(n + 1, 0.0); // n+1 phần tử, từ bậc n -> bậc 0
}

// ──────────────────────────────────────────────
// Tính giá trị — Horner's method: O(n)
// P(x) = (...((a0*x + a1)*x + a2)*x + ...)*x + an
// ──────────────────────────────────────────────

double DaThuc::tinhGiaTri(double x) const {
    double result = 0.0;
    for (int i = 0; i <= bac; ++i)
        result = result * x + heso[i];
    return result;
}

// ──────────────────────────────────────────────
// Nhập
// ──────────────────────────────────────────────

istream& operator>>(istream& is, DaThuc& p) {
    cout << "Nhap bac cua da thuc: ";
    is >> p.bac;
    while (p.bac < 0) {
        cout << "Bac phai >= 0, nhap lai: ";
        is >> p.bac;
    }

    p.heso.assign(p.bac + 1, 0.0);
    cout << "Nhap " << p.bac + 1 << " he so (tu bac cao den bac 0):\n";
    for (int i = 0; i <= p.bac; ++i) {
        cout << "  a[" << i + 1 << "] (he so bac " << p.bac - i << "): ";
        is >> p.heso[i];
    }
    p.chuan_hoa();
    return is;
}

// ──────────────────────────────────────────────
// Xuất
// ──────────────────────────────────────────────

ostream& operator<<(ostream& os, const DaThuc& p) {
    bool printed = false;

    for (int i = 0; i <= p.bac; ++i) {
        double c   = p.heso[i];
        int    deg = p.bac - i;

        if (c == 0.0) continue;

        double absC = abs(c);

        // Dấu
        if (!printed) {
            if (c < 0) os << "-";
        } else {
            os << (c < 0 ? " - " : " + ");
        }

        // Hệ số (bỏ qua "1" trước biến, nhưng giữ "1" cho hạng tử hằng)
        if (deg == 0) {
            os << absC;
        } else {
            if (absC != 1.0) os << absC;
        }

        // Phần biến
        if (deg == 1)      os << "x";
        else if (deg >= 2) os << "x^" << deg;

        printed = true;
    }

    if (!printed) os << "0";
    return os;
}

// ──────────────────────────────────────────────
// Cộng
// ──────────────────────────────────────────────

DaThuc operator+(const DaThuc& a, const DaThuc& b) {
    int maxBac = max(a.bac, b.bac);
    DaThuc result(maxBac);

    // Căn từ phải (hạng tử bậc 0) về trái
    for (int i = 0; i <= a.bac; ++i)
        result.heso[(maxBac - a.bac) + i] += a.heso[i];

    for (int i = 0; i <= b.bac; ++i)
        result.heso[(maxBac - b.bac) + i] += b.heso[i];

    result.chuan_hoa();
    return result;
}

// ──────────────────────────────────────────────
// Trừ
// ──────────────────────────────────────────────

DaThuc operator-(const DaThuc& a, const DaThuc& b) {
    int maxBac = max(a.bac, b.bac);
    DaThuc result(maxBac);

    for (int i = 0; i <= a.bac; ++i)
        result.heso[(maxBac - a.bac) + i] += a.heso[i];

    for (int i = 0; i <= b.bac; ++i)
        result.heso[(maxBac - b.bac) + i] -= b.heso[i];

    result.chuan_hoa();
    return result;
}
