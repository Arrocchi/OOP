#include <iostream>
#include "DaThuc.h"

int main() {
    DaThuc p, q;

    cout << "=== Nhap da thuc P ===\n";
    cin >> p;

    cout << "\n=== Nhap da thuc Q ===\n";
    cin >> q;

    cout << "\n--- Ket qua ---\n";
    cout << "P(x) = " << p << "\n";
    cout << "Q(x) = " << q << "\n";

    DaThuc tong = p + q;
    DaThuc hieu = p - q;

    cout << "\nP(x) + Q(x) = " << tong << "\n";
    cout << "P(x) - Q(x) = " << hieu << "\n";

    cout << "\nTinh gia tri tai x = 2:\n";
    cout << "  P(2) = " << p.tinhGiaTri(2) << "\n";
    cout << "  Q(2) = " << q.tinhGiaTri(2) << "\n";
    cout << "  (P+Q)(2) = " << tong.tinhGiaTri(2) << "\n";

    return 0;
}
