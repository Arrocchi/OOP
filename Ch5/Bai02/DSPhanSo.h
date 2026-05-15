#include "PhanSo.h"
#include <vector>
#include <algorithm>

class DSPhanSo {
private:
    vector<PhanSo> ds;

public:
    DSPhanSo(int size = 0);

    void nhapDanhSach();
    void xuatDanhSach();

    PhanSo Max ();
    PhanSo Tong() const;

};
