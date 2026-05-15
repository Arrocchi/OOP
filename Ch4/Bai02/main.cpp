#include <iostream>
#include "arrPhanSo.h"

int main() {
    arrPhanSo a;

    int n;
    cout << "Nhap so phan tu mang: ";
    cin >> n;

    cout << "\n=== Mang ngau nhien (" << n << " phan so) ===\n";
    NgauNhien(a, n);
    cout << "Mang          : \n"; XuatMang(a);

    PhanSo lonnhat = TimLonNhat(a);
    cout << "Lon nhat      : "; Xuat(lonnhat); cout << "\n";
    cout << "So PS co SNT  : " << DemSNT(a) << "\n";

    SapXep(a);
    cout << "Sau sap xep   : \n"; XuatMang(a);

    cout << "\n\n";
    cout << "Nhap so phan tu mang: ";
    cin >> n;

    cout << "\n=== Nhap mang (" << n << " phan so) ===\n";
    NhapMang(a, n);
    cout << "Mang          : \n"; XuatMang(a);

    lonnhat = TimLonNhat(a);
    cout << "Lon nhat      : "; Xuat(lonnhat); cout << "\n";
    cout << "So PS co SNT  : " << DemSNT(a) << "\n";

    SapXep(a);
    cout << "Sau sap xep   : \n"; XuatMang(a);

    return 0;
}

