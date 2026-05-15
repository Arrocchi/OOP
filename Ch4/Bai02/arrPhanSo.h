#include "PhanSo.h"

class arrPhanSo {
private:
    PhanSo* arr;
    int     size;

public:
    arrPhanSo() : arr(nullptr), size(0) {}
    ~arrPhanSo() { delete[] arr; }

    friend void   NhapMang   (arrPhanSo& a, int n);
    friend void   XuatMang   (const arrPhanSo& a);
    friend void   NgauNhien  (arrPhanSo& a, int n);
    friend PhanSo TimLonNhat (const arrPhanSo& a);
    friend int    DemSNT     (const arrPhanSo& a);
    friend void   SapXep     (arrPhanSo& a);
};
