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

    // nap chong toan tu nhap, khai bao la ham ban, goi tu lop istream (istream& de tra ve dia chi thanh phan tu lop istream)
    friend istream& operator>>(istream& is, Phan_so& ps) {
        Nhap(ps.tu, ps.mau);
        return is;
    }

    // nap chong toan tu xuat, khai bao la ham ban, goi tu lop ostream (ostream& de tra ve dia chi thanh phan tu lop ostream)
    friend ostream& operator<<(ostream& os, const Phan_so& ps) {
        if (ps.mau == 1)
            os << ps.tu << "\n";
        else
            os << ps.tu << "/" << ps.mau << "\n";
        return os;
    }

    bool operator>(const Phan_so ps2) {
        cout << "Phan so lon hon la ";
        return tu * ps2.mau > ps2.tu * mau;
    }

    ~Phan_so() {}
};

int main() {
    Phan_so ps1, ps2;
    cout << "Nhap phan so thu 1\n";
    cin >> ps1;
    cout << "Nhap phan so thu 2\n";
    cin >> ps2;

    //cout << "Phan so lon nhat: ";
    if (ps1 > ps2)
        cout << ps1;
    else
        cout << ps2;
    cout << "\n";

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
