#pragma once

#include <vector>
#include <iostream>
using namespace std;

class DaThuc {
private:
    int bac;
    vector<double> heso; // heso[i] = hệ số của x^(bac - i)

    void chuan_hoa(); // Loại bỏ các hệ số 0 ở đầu

public:
    // Khởi tạo đa thức bậc n (mặc định bậc 0), tất cả hệ số = 0
    DaThuc(int n = 0);

    // Tinh gia tri da thuc
    double tinhGiaTri(double x) const;

    // Ghi de toan tu nhap, xuat
    friend istream& operator>>(istream& is, DaThuc& p);
    friend ostream& operator<<(ostream& os, const DaThuc& p);

    // Ghi de toan tu cong, tru
    friend DaThuc operator+(const DaThuc& a, const DaThuc& b);
    friend DaThuc operator-(const DaThuc& a, const DaThuc& b);
};
