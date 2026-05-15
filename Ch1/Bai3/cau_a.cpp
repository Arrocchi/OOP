// nhap phan so, rut gon va xuat ket qua
#include <iostream>
using namespace std;

class Phan_so {
    int tu;
    int mau;
public:
    Phan_so(const int &t, const int &m) : tu(t), mau(m)
    {}

    int UCLN(int a, int b){
        a = abs(a);
        while (b != 0){
            int t = a % b;
            a = b;
            b = t;
        }
        return a;
    }

    void rut_gon() {
        int ucln = UCLN(tu, mau);
        tu /= ucln;
        mau /= ucln;
    }

    ~Phan_so() {
        cout << "Rut gon: " << tu << "/" << mau;
    }
};

int main() {
    cout << "Nhap lan luot va mau\n";
    int tu, mau;
    cin >> tu >> mau;

    Phan_so *ps1 = new Phan_so(tu, mau);
    ps1->rut_gon();
    delete ps1;

    return 0;
}
