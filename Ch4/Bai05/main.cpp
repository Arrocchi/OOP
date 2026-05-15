#include "cListBook.h"

int main() {
    cListBook list;

    list.nhapDanhSach();

    cout << "\n===== DANH SACH SACH =====\n";
    list.xuatDanhSach();

    list.sachMoiNhat();

    return 0;
}
