#include "CBVC.h"
#include <iomanip>

// -------------------- Can bo vien chuc --------------------
void CBVC::Nhap() {
    cout << "Ma can bo: ";
    getline(cin, MaCB);

    cout << "Ho ten   : ";
    getline(cin, HoTen);

    cout << "Gioi tinh: ";
    getline(cin, GioiTinh);
}

void CBVC::Xuat() const {
    cout << "Ma CB    : " << MaCB << endl;
    cout << "Ho ten   : " << HoTen << endl;
    cout << "Gioi tinh: " << GioiTinh << endl;
}

// -------------------- Giang vien --------------------
void GiangVien::Nhap() {
    CBVC::Nhap();

    cout << "So gio day       : ";
    cin >> SoGioDay;

    cout << "So gio nghien cuu: ";
    cin >> SoGioNghienCuu;

    cout << "Don gia          : ";
    cin >> DonGia;
}

double GiangVien::TinhLuong() const {
    return (SoGioDay + SoGioNghienCuu) * DonGia;
}

void GiangVien::Xuat() const {
    cout << "\n[GIANG VIEN]\n";

    CBVC::Xuat();
    cout << "So gio day       : " << SoGioDay << endl;
    cout << "So gio nghien cuu: " << SoGioNghienCuu << endl;
    cout << "Luong            : " << fixed << setprecision(0)
                                  << TinhLuong() << endl;
}

// ---------------- Nhan vien hanh chinh ----------------
void NhanVienHanhChinh::Nhap() {
    CBVC::Nhap();

    cout << "So ngay lam viec: ";
    cin >> SoNgayLamViec;

    cout << "So gio lam them : ";
    cin >> SoGioLamThem;

    cout << "Tien cong 1 ngay: ";
    cin >> TienCong1Ngay;

    cout << "Don gia tang ca : ";
    cin >> DonGiaTangCa;
}

double NhanVienHanhChinh::TinhLuong() const {
    return SoNgayLamViec * TienCong1Ngay
        + SoGioLamThem * DonGiaTangCa;
}

void NhanVienHanhChinh::Xuat() const {
    cout << "\n[NHAN VIEN HANH CHINH]\n";

    CBVC::Xuat();
    cout << "So ngay lam viec: " << SoNgayLamViec << endl;
    cout << "So gio lam them : " << SoGioLamThem << endl;
    cout << "Luong           : " << fixed << setprecision(0)
                                 << TinhLuong() << endl;
}

// -------------------- UIT --------------------
void UIT::NhapDanhSach() {
    int n;
    cout << "So can bo vien chuc: ";
    cin >> n;
    cin.ignore();

    for (int i = 0; i < n; i++) {
        cout << "\n --- Can bo " << i + 1 << " ---\n";
        cout << "Loai (1: GV, 2: NVHC): ";

        int loai;
        cin >> loai;
        cin.ignore();

        CBVC* cb = nullptr;

        if (loai == 1)
            cb = new GiangVien();
        else
            cb = new NhanVienHanhChinh();

        cb->Nhap();
        ds.push_back(cb);
    }
}

void UIT::XuatDanhSach() const {
    cout << "\n ====== DANH SACH CAN BO VIEN CHUC ======\n";

    for (auto* cb : ds)
        cb->Xuat();
}
