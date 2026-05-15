#pragma once

#include <iostream>
#include <string>
using namespace std;

class cListBook; // Forward declaration

class cBook {
private:
    string maSach;
    string tenSach;
    int namXuatBan;
    int tongSoTrang;

public:
    cBook();

    void nhap();
    void xuat() const;

    void setThongTin(string ma, string ten, int nam, int trang);

    string getMaSach()      const;
    string getTenSach()     const;
    int    getNamXuatBan()  const;
    int    getTongSoTrang() const;

    friend class cListBook; // Friend class
};
