#include <iostream>
#include <cmath>
using namespace std;

class Diem {
    float x, y;
public:
    Diem() { x = 0; y = 0; }

    Diem(float x, float y) {
        this->x = x;
        this->y = y;
    }
    ~Diem() {}

    void Nhap();
    void Xuat();
    double TinhKhoangCach(Diem);
};

int main() {
    Diem diem1, diem2;

    cout << "Nhap diem thu nhat\n"; diem1.Nhap();
    cout << "Nhap diem thu hai\n";  diem2.Nhap();

    cout << "\nDiem 1: "; diem1.Xuat();
    cout << "\nDiem 2: "; diem2.Xuat();
    cout << "\nKhoang cach giua hai diem: " << diem1.TinhKhoangCach(diem2);

    return 0;
}

double Diem::TinhKhoangCach(Diem d2) {
    double dx = double(d2.x - x);
    double dy = double(d2.y - y);
    return sqrt(dx * dx + dy * dy);
}

void Diem::Nhap() {
    cout << "Nhap toa do x: ";
    cin >> x;
    cout << "Nhap toa do y: ";
    cin >> y;
}

void Diem::Xuat() {
    cout << "(" << x << ", " << y << ")";
}
