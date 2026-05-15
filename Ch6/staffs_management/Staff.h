#pragma once
#include <iostream>
#include <string>
#include <vector>
using namespace std;

// ==================== BASE CLASS ====================
class NhanVien {
protected:
    string maNV, hoten, sdt, email;
    int tuoi;
    double luongCB;

public:
    NhanVien() = default;
    virtual ~NhanVien() {}

    virtual void Nhap();
    virtual void Xuat() const;
    virtual double TinhLuong() const = 0;
    virtual string getType() const = 0;

};

// ==================== DERIVED ====================
class LapTrinhVien : public NhanVien {
private:
    int GioOvertime;

public:
    void Nhap() override;
    void Xuat() const override;
    double TinhLuong() const override;
    string getType() const override;
};

class KiemChungVien : public NhanVien {
private:
    int SoLoi;

public:
    void Nhap() override;
    void Xuat() const override;
    double TinhLuong() const override;
    string getType() const override;
};

// ==================== COMPANY ====================
class Company {
private:
    vector<NhanVien*> ds;

public:
    ~Company();
    void NhapDanhSach();
    void XuatDanhSach() const;
    void LietKeNVDuoiTB() const;
};
