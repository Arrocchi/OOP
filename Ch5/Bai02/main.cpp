#include "DSPhanSo.h"

// ----------------------------
// cau c
// ----------------------------

int main() {
    DSPhanSo ds;
    ds.nhapDanhSach();
    cout << "Phan so lon nhat: ";
    ds.Max().Xuat();
    return 0;
}
