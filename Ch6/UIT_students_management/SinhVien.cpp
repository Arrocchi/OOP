#include "SinhVien.h"

// ===== SINH VIEN =====
void SinhVien::nhap() {
    cout << "MSSV: ";
    getline(cin, mssv);

    cout << "Ho ten: ";
    getline(cin, hoTen);

    cout << "Tin chi: ";
    cin >> tinChi;

    cout << "Diem TB: ";
    cin >> diemTB;
    cin.ignore();
}

void SinhVien::xuat() {
    cout << "MSSV: " << mssv << endl;
    cout << "Ho ten: " << hoTen << endl;
    cout << "Tin chi: " << tinChi << endl;
    cout << "Diem TB: " << diemTB << endl;
}

// ===== CAO DANG =====
void SinhVienCaoDang::nhapCD() {
    cout << "--- Sinh Vien Cao Dang ---\n";
    nhap();

    cout << "Diem thi TN: ";
    cin >> diemThi;
    cin.ignore();
}

void SinhVienCaoDang::xuatCD() {
    xuat();

    cout << "Diem thi TN: " << diemThi << endl;
    cout << ">>> Tot nghiep: ";

    if (duTotNghiep())
        cout << "Du dieu kien\n";
    else
        cout << "Khong du dieu kien\n";
}

bool SinhVienCaoDang::duTotNghiep() {
    return tinChi >= 120 && diemTB >= 5 && diemThi >= 5;
}

// ===== DAI HOC =====
void SinhVienDaiHoc::nhapDH() {
    cout << "--- Sinh Vien Dai Hoc ---\n";
    nhap();

    cout << "Ten luan van: ";
    cin >> tenLuanVan;
    cout << "Diem luan van: ";
    cin >> diemLuanVan;
    cin.ignore();
}

void SinhVienDaiHoc::xuatDH() {
    xuat();

    cout << "Ten luan van: " << tenLuanVan << endl;
    cout << "Diem luan van: " << diemLuanVan << endl;
    cout << ">>> Tot nghiep: ";

    if (duTotNghiep())
        cout << "Du dieu kien\n";
    else
        cout << "Khong du dieu kien\n";
}

bool SinhVienDaiHoc::duTotNghiep() {
    return tinChi >= 170 && diemTB >= 5 && diemLuanVan >= 5;
}
