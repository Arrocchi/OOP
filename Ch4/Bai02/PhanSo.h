#pragma once

#include <iostream>
#include <numeric>
#include <cstdlib>
#include <ctime>
#include <cmath>
using namespace std;

class PhanSo {
    int tu;
    int mau;  // luon > 0

public:
    PhanSo Tao(int tu, int mau);

    friend void Xuat  (const PhanSo& ps);
    friend bool nhohon(const PhanSo& a, const PhanSo& b);
    friend bool laSNT (int n);

    friend class arrPhanSo;
};

