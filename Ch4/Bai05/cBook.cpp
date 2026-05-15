#include "cBook.h"

cBook::cBook() {
    maSach  = "";
    tenSach = "";
    namXuatBan  = 0;
    tongSoTrang = 0;
}

void cBook::nhap() {
    cout << "Nhap ma sach      : ";
    getline(cin, maSach);

    cout << "Nhap ten sach     : ";
    getline(cin, tenSach);

    cout << "Nhap nam xuat ban : ";
    cin >> namXuatBan;

    cout << "Nhap tong so trang: ";
    cin >> tongSoTrang;

    cin.ignore();
}

void cBook::xuat() const {
    cout << "  Ma sach      : " << maSach << endl;
    cout << "  Ten sach     : " << tenSach << endl;
    cout << "  Nam xuat ban : " << namXuatBan << endl;
    cout << "  Tong so trang: " << tongSoTrang << endl;
}

void cBook::setThongTin(string ma, string ten, int nam, int trang) {
    maSach      = ma;
    tenSach     = ten;
    namXuatBan  = nam;
    tongSoTrang = trang;
}

string cBook::getMaSach() const {
    return maSach;
}

string cBook::getTenSach() const {
    return tenSach;
}

int cBook::getNamXuatBan() const {
    return namXuatBan;
}

int cBook::getTongSoTrang() const {
    return tongSoTrang;
}

