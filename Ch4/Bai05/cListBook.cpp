#include "cListBook.h"

void cListBook::nhapDanhSach() {
    int n;
    cout << "Nhap so luong sach: ";
    cin >> n;
    cin.ignore();

    ds.resize(n);

    for (int i = 0; i < n; i++) {
        cout << "\nNhap sach thu " << i + 1 << "\n";
        ds[i].nhap();
    }
}

void cListBook::xuatDanhSach() const {
    for (size_t i = 0; i < ds.size(); i++) {
        cout << "\nSach thu " << i + 1 << "\n";
        ds[i].xuat();
    }
}

void cListBook::sachMoiNhat() const {
    if (ds.empty()) return;

    int namGanNhat = ds[0].namXuatBan;

    for (const auto &book : ds) {
        if (book.namXuatBan > namGanNhat) {
            namGanNhat = book.namXuatBan;
        }
    }

    cout << "\nSach xuat ban gan day nhat:\n";
    for (const auto &book : ds) {
        if (book.namXuatBan == namGanNhat) {
            book.xuat();
        }
    }
}
