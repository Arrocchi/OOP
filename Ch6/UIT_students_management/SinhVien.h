#ifndef SINHVIEN_H
#define SINHVIEN_H

#include <iostream>
#include <string>
using namespace std;

class SinhVien {
protected:
    string mssv, hoTen;
    int tinChi;
    float diemTB;

public:
    void nhap();
    void xuat();

    virtual bool duTotNghiep() = 0;
};

class SinhVienCaoDang : public SinhVien {
private:
    float diemThi;

public:
    void nhapCD();
    void xuatCD();

    bool duTotNghiep();
};

class SinhVienDaiHoc : public SinhVien {
private:
    string tenLuanVan;
    float diemLuanVan;

public:
    void nhapDH();
    void xuatDH();

    bool duTotNghiep();
};

#endif
