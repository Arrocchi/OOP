#include <iostream>
#include <limits>
using namespace std;

class HocSinh {
    string ma;
    string hoten;
    char gioitinh;
    int namsinh;
    double dtb;

public:
    HocSinh() {
        ma = "";
        hoten = "";
        gioitinh = ' ';
        namsinh = 2026;
        dtb = 0;
    }

    HocSinh(string id, string ht, char gt, int ns, double d) {
        ma = id;
        hoten = ht;
        gioitinh = gt;
        namsinh = ns;
        dtb = 0;
    }

    ~HocSinh() {}

    void Nhap();
    void Xuat() const;
    int dtbCaoHon(const HocSinh);
    int tuoiThapHon(const HocSinh);
};

int main() {
    HocSinh h1, h2;
    cout << "Nhap thong tin hoc sinh 1\n"; h1.Nhap();
    cout << "Nhap thong tin hoc sinh 2\n"; h2.Nhap();

    cout << "\n--- Thong tin hoc sinh ---\n";
    cout << "Hoc sinh 01: "; h1.Xuat();
    cout << "Hoc sinh 02: "; h2.Xuat();

    cout << "\n--------------------------\n";
    int dtbcao = h1.dtbCaoHon(h2);
    int tuoithap = h1.tuoiThapHon(h2);

    if (dtbcao == 0)
        cout << "Hai hoc sinh co dtb bang nhau\n";
    else
        cout << "Hoc sinh " << dtbcao << " co dtb cao hon\n";

    if (tuoithap == 0)
        cout << "Hai hoc sinh bang tuoi nhau\n";
    else
        cout << "Hoc sinh " << tuoithap << " thap tuoi hon\n";

    return 0;
}

int HocSinh::dtbCaoHon(const HocSinh h2) {
    if (dtb > h2.dtb)
        return 1;
    if (dtb < h2.dtb)
        return 2;
    return 0;
}

int HocSinh::tuoiThapHon(const HocSinh h2) {
    if (namsinh > h2.namsinh)
        return 1;
    if (namsinh < h2.namsinh)
        return 2;
    return 0;
}

void HocSinh::Nhap() {
    cout << "Nhap ma: ";
    getline(cin, ma);

    cout << "Nhap ho ten: ";
    getline(cin, hoten);

    cout << "Nhap gioi tinh [M / F]: ";
    cin >> gioitinh;

    cout << "Nhap nam sinh: ";
    cin >> namsinh;

    cout << "Nhap diem trung binh: ";
    cin >> dtb;

    cout << '\n';
    cin.ignore();
}

void HocSinh::Xuat() const {
    cout << ma << '\t' << hoten << '\t' << gioitinh << '\t' << namsinh << '\t' << dtb << '\n';
}
