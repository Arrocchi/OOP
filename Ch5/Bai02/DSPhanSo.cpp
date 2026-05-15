#include "DSPhanSo.h"

// ----------------------------
// cau b
// ----------------------------

DSPhanSo::DSPhanSo(int size) : ds(size) {}

void DSPhanSo::nhapDanhSach() {
    int n;
    cout << "Nhap so phan tu n: ";
    cin >> n;

    ds.resize(n);
    for (int i = 0; i < n; i++) {
        cout << "Nhap phan so thu " << i + 1 << '\n';
        ds[i].Nhap();
    }
}

void DSPhanSo::xuatDanhSach() {
    for (size_t i = 0; i < ds.size(); i++) {
        cout << "Phan so thu " << i + 1 << ": ";
        ds[i].Xuat();
    }
}

PhanSo DSPhanSo::Max()      {
    PhanSo max = ds[0];
    for (size_t i = 1; i < ds.size(); i++)
        if (ds[i] > max)
            max = ds[i];
    return max;
}

PhanSo DSPhanSo::Tong() const {
    PhanSo sum;
    for (size_t i = 0; i < ds.size(); i++)
        sum = sum + ds[i];
    return sum;
}


