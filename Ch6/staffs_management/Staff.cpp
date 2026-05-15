#include "Staff.h"
#include <iomanip>

// -------------------- NhanVien --------------------
void NhanVien::Nhap() {
    cout << "Ma NV   : "; getline(cin, maNV);
    cout << "Ho ten  : "; getline(cin, hoten);
    cout << "Tuoi    : "; cin >> tuoi; cin.ignore();
    cout << "SDT     : "; getline(cin, sdt);
    cout << "Email   : "; getline(cin, email);
    cout << "Luong CB: "; cin >> luongCB; cin.ignore();
}

void NhanVien::Xuat() const {
    cout << fixed << setprecision(0);

    cout << "Ma NV   : " << maNV    << "\n"
         << "Ho ten  : " << hoten   << "\n"
         << "Tuoi    : " << tuoi    << "\n"
         << "SDT     : " << sdt     << "\n"
         << "Email   : " << email   << "\n"
         << "Luong CB: " << luongCB << "\n";
}

// -------------------- LapTrinhVien --------------------
void LapTrinhVien::Nhap() {
    cout << "[LAP TRINH VIEN]\n";
    NhanVien::Nhap();

    cout << "Gio OT  : ";
    cin >> GioOvertime;
    cin.ignore();
}

void LapTrinhVien::Xuat() const {
    cout << "[LAP TRINH VIEN]\n";
    NhanVien::Xuat();

    cout << "Gio OT  : " << GioOvertime << "\n"
         << "Luong   : " << TinhLuong() << "\n";
}

double LapTrinhVien::TinhLuong() const {
    return luongCB + GioOvertime * 200000.0;
}

string LapTrinhVien::getType() const {
    return "LTV";
}

// -------------------- KiemChungVien --------------------
void KiemChungVien::Nhap() {
    cout << "[KIEM CHUNG VIEN]\n";
    NhanVien::Nhap();

    cout << "So loi  : ";
    cin >> SoLoi;
    cin.ignore();
}

void KiemChungVien::Xuat() const {
    cout << "[KIEM CHUNG VIEN]\n";
    NhanVien::Xuat();

    cout << "So loi  : " << SoLoi << "\n"
         << "Luong   : " << TinhLuong() << "\n";
}

double KiemChungVien::TinhLuong() const {
    return luongCB + SoLoi * 50000.0;
}

string KiemChungVien::getType() const {
    return "KCV";
}

// -------------------- Company --------------------
Company::~Company() {
    for (auto* nv : ds)
        delete nv;
}

void Company::NhapDanhSach() {
    int n;

    cout << "So nhan vien: ";
    cin >> n;
    cin.ignore();

    for (int i = 0; i < n; i++) {
        cout << "\n--- Nhan vien " << i + 1 << " ---\n";
        cout << "Loai (1: LTV, 2: KCV): ";

        int loai;
        cin >> loai;
        cin.ignore();

        NhanVien* nv = nullptr;

        if (loai == 1)
            nv = new LapTrinhVien();
        else
            nv = new KiemChungVien();

        nv->Nhap();
        ds.push_back(nv);
    }
}

void Company::XuatDanhSach() const {
    cout << "\n========== DANH SACH NHAN VIEN ==========\n";

    for (auto* nv : ds)
        nv->Xuat();
}

void Company::LietKeNVDuoiTB() const {
    if (ds.empty())
        return;

    double tongLuong = 0;

    for (auto* nv : ds)
        tongLuong += nv->TinhLuong();

    double luongTB = tongLuong / ds.size();

    cout << "\n===== NV LUONG DUOI TRUNG BINH (TB = "
         << fixed << setprecision(0)
         << luongTB << ") =====\n";

    bool printed = false;

    for (auto* nv : ds) {
        if (nv->TinhLuong() < luongTB) {
            nv->Xuat();
            cout << "---\n";
            printed = true;
        }
    }

    if (!printed)
        cout << "Khong co nhan vien nao.\n";
}
