#pragma once

#include "cBook.h"
#include <vector>

class cListBook {
private:
    vector<cBook> ds;

public:
    void nhapDanhSach();
    void xuatDanhSach() const;
    void sachMoiNhat () const;
};
