#include "arrPhanSo.h"

// ─────────────────────────────────────────────
// 1. Nhap mang phan so
// ─────────────────────────────────────────────
void NhapMang(arrPhanSo& a, int n) {
    delete[] a.arr;
    a.size = n;
    a.arr  = new PhanSo[n];
    for (int i = 0; i < n; i++) {
        int tu, mau;
        cout << "Phan so " << i + 1 << " (tu mau): ";
        cin >> tu >> mau;
        while (mau == 0) {
            cout << "  Mau phai khac 0, nhap lai: ";
            cin >> mau;
        }
        a.arr[i] = Tao(tu, mau);
    }
}

// ─────────────────────────────────────────────
// 2. Xuat mang phan so (xuong hang sau 10 phan tu)
// ─────────────────────────────────────────────
void XuatMang(const arrPhanSo& a) {
    cout << "[ ";
    for (int i = 0; i < a.size; i++) {
        Xuat(a.arr[i]);
        if (i < a.size - 1) {
            cout << ",  ";
            if ((i + 1) % 10 == 0)
                cout << "\n  ";
        }
    }
    cout << " ]\n";
}

// ─────────────────────────────────────────────
// 3. Khoi tao n phan so ngau nhien
// ─────────────────────────────────────────────
void NgauNhien(arrPhanSo& a, int n) {
    delete[] a.arr;
    a.size = n;
    a.arr  = new PhanSo[n];
    srand(static_cast<unsigned>(time(nullptr)));
    for (int i = 0; i < n; i++) {
        int tu  = (rand() % 201) - 100; // tu thuoc [-100, 100]
        if (tu == 0) tu = 1;
        int mau = (rand() % 100) + 1;   // mau thuoc [1, 100]
        a.arr[i] = Tao(tu, mau);
    }
}

// ─────────────────────────────────────────────
// 4. Tim phan so lon nhat
// ─────────────────────────────────────────────
PhanSo TimLonNhat(const arrPhanSo& a) {
    if (a.size == 0) { cerr << "Mang rong\n"; exit(1); }
    PhanSo lonnhat = a.arr[0];
    for (int i = 1; i < a.size; i++)
        if (nhohon(lonnhat, a.arr[i]))
            lonnhat = a.arr[i];
    return lonnhat;
}

// ─────────────────────────────────────────────
// 5. Dem phan so co tu nguyen to
// ─────────────────────────────────────────────
int DemSNT(const arrPhanSo& a) {
    int count = 0;
    for (int i = 0; i < a.size; i++)
        if (laSNT(a.arr[i].tu))
            count++;
    return count;
}

// ─────────────────────────────────────────────
// 6. Sap xep tang dan (selection sort)
// ─────────────────────────────────────────────
void SapXep(arrPhanSo& a) {
    for (int i = 0; i < a.size - 1; i++) {
        int minIdx = i;
        for (int j = i + 1; j < a.size; j++)
            if (nhohon(a.arr[j], a.arr[minIdx]))
                minIdx = j;
        if (minIdx != i)
            swap(a.arr[i], a.arr[minIdx]);
    }
}
