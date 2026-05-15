#include "DaThuc.h"
#include <cmath>

void DaThuc::chuanHoa() {
    while (bac > 0 && heso[0] == 0.0) {
        heso.erase(heso.begin());
        --bac;
    }
}

DaThuc::DaThuc(int n) {
    while (n < 0)
        cout << "Bac da thuc phai >= 0";
    bac = n;
    heso.assign(n + 1, 0.0);
}

// ──────────────────────────────────────────────
// Tính giá trị — Horner's method: O(n)
// ──────────────────────────────────────────────
double DaThuc::tinhGiaTri(double x) const {
    double result = 0.0;
    for (int i = 0; i <= bac; i++)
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
    for (int i = 0; i <= p.bac; i++) {
        cout << " a[" << i + 1 << "] (he so bac " << p.bac - i << "): ";
        is >> p.heso[i];
    }
    p.chuanHoa();
    return is;
}

// ──────────────────────────────────────────────
// Xuất
// ──────────────────────────────────────────────
ostream& operator<<(ostream& os, const DaThuc& p) {
    bool printed = false;

    for (int i = 0; i <= p.bac; i++) {
        double c   = p.heso[i];
        int    deg = p.bac - i;

        if (c == 0.0) continue;

        double absC = abs(c);

        // In dau
        if (!printed) {
            if (c < 0) os << "-";
        } else {
            os << (c < 0 ? " - " : " + ");
        }

        // In he so (bo qua "1" truoc x, neu la hang thi giu lai)
        if (deg == 0)
            os << absC;
        else
            if (absC != 1.0) os << absC;

        // In phan bien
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
DaThuc DaThuc::operator+(const DaThuc& other) {
    int maxBac = max(bac, other.bac);
    DaThuc result(maxBac);

    // Them da thuc dau
    for (int i = 0; i <= bac; i++)
        result.heso[(maxBac - bac) + i] += heso[i];

    // Them da thuc sau
    for (int i = 0; i <= other.bac; i++)
        result.heso[(maxBac - other.bac) + i] += other.heso[i];

    result.chuanHoa();
    return result;
}

DaThuc DaThuc::operator-(const DaThuc& other) {
    int maxBac = max(bac, other.bac);
    DaThuc result(maxBac);

    // Them da thuc dau
    for (int i = 0; i <= bac; i++)
        result.heso[(maxBac - bac) + i] += heso[i];

    // Tru da thuc sau
    for (int i = 0; i <= other.bac; i++)
        result.heso[(maxBac - other.bac) + i] -= other.heso[i];

    result.chuanHoa();
    return result;
}

