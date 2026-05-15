// nhap 2 phan so, tim phan so lon nhat
#include <iostream>
#include <numeric>
using namespace std;

void Nhap(int&, int&);

class Phan_so {
    int tu;
    int mau;

    void rut_gon() {
        int ucln = gcd(tu, mau);
        tu /= ucln;
        mau /= ucln;

        if (mau < 0) {
            tu *= -1;
            mau *= -1;
        }
    }

public:
    Phan_so(int t = 0, int m = 1, bool da_rut = false)
        : tu(t), mau(m)
    {rut_gon();}

    Phan_so operator+(const Phan_so &ps2) const {
        Phan_so ps1;

        ps1.mau = mau * ps2.mau;
        ps1.tu = tu * ps2.mau + ps2.tu * mau;

        ps1.rut_gon();
        return ps1;
    }

    Phan_so operator-(const Phan_so &ps2) const {
        Phan_so ps1;

        ps1.mau = mau * ps2.mau;
        ps1.tu = tu * ps2.mau - ps2.tu * mau;

        ps1.rut_gon();
        return ps1;
    }

    Phan_so operator*(const Phan_so &ps2) const {
        Phan_so ps1;

        ps1.tu = tu * ps2.tu;
        ps1.mau = mau * ps2.mau;

        ps1.rut_gon();
        return ps1;
    }

    Phan_so operator/(const Phan_so &ps2) const {
        Phan_so ps1;

        ps1.tu = tu * ps2.mau;
        ps1.mau = mau * ps2.tu;

        ps1.rut_gon();
        return ps1;
    }

    friend istream& operator>>(istream& is, Phan_so& ps) {
        Nhap(ps.tu, ps.mau);
        return is;
    }

    friend ostream& operator<<(ostream& os, const Phan_so& ps) {
        if (ps.mau == 1)
            os << ps.tu << "\n";
        else
            os << ps.tu << "/" << ps.mau << "\n";
        return os;
    }

    ~Phan_so() {}
};

int main() {
    Phan_so ps1, ps2;
    cout << "Nhap phan so thu 1\n";
    cin >> ps1;
    cout << "Nhap phan so thu 2\n";
    cin >> ps2;

    Phan_so ps3;
    cout << "Tong hai phan so = " << (ps3 = ps1 + ps2);
    cout << "Hieu hai phan so = " << (ps3 = ps1 - ps2);
    cout << "Tich hai phan so = " << (ps3 = ps1 * ps2);
    cout << "Thuong hai phan so = " << (ps3 = ps1 / ps2);

    return 0;
}

void Nhap(int &tu, int &mau) {
    do {
        cout << "Nhap tu: ";
        cin >> tu;
        cout << "Nhap mau: ";
        cin >> mau;

        if (mau == 0) {
            cout << "Mau phai khac 0\n";
        }
    } while (mau == 0);
}
