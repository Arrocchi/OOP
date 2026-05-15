#include "PhanSo.h"

// ----------------------------
// cau a
// ----------------------------
PhanSo::PhanSo(int t, int m) : tuso(t), mauso(m) {}

PhanSo::PhanSo(const PhanSo& p) : tuso(p.tuso), mauso(p.mauso) {}


int PhanSo::LayTu() {
    return tuso;
}

int PhanSo::LayMau() {
    return mauso;
}

void PhanSo::GanTu(int t) {
    tuso = t;
}

void PhanSo::GanMau(int m) {
    mauso = m;
}

void PhanSo::Nhap() {
    cout << "Nhap tu:  ";
    cin >> tuso;
    cout << "Nhap mau: ";
    cin >> mauso;
    while (mauso == 0) {
        cout << "Mau phai khac 0, nhap lai: ";
        cin >> mauso;
    }
}

void PhanSo::Xuat() {
    if (abs(mauso) != 1)
        cout << tuso << "/" << mauso << '\n';  // missing tuso
    else
        cout << tuso << '\n';
}

bool PhanSo::operator>(PhanSo p) {
    return tuso * p.mauso > p.tuso * mauso;
}

PhanSo PhanSo::operator+(PhanSo p) {
    return PhanSo(
        tuso * p.mauso + p.tuso * mauso,
        mauso * p.mauso
    );
}

PhanSo PhanSo::operator-(PhanSo p) {
    return PhanSo(
        tuso * p.mauso - p.tuso * mauso,
        mauso * p.mauso
    );
}

