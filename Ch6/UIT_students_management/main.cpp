#include "SinhVien.h"

int main() {
    SinhVienCaoDang svcd;
    SinhVienDaiHoc svdh;

    cout << "==== NHAP THONG TIN SINH VIEN ====\n";
    svcd.nhapCD();
    svdh.nhapDH();

    cout << "\n==== THONG TIN SINH VIEN ====\n";
    svcd.xuatCD();
    cout << endl;

    cout << "-------------------------------\n";
    svdh.xuatDH();
    cout << endl;

    return 0;
}
