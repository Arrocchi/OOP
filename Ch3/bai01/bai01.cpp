#include <iostream>
#include <string>
#include <unordered_map>

using namespace std;

class HOCSINH {
    string hoten;
    float toan, van;

public:
    HOCSINH(string ht = "", float t = 0, float v = 0)
            : hoten(ht), toan(t), van(v)
    {}

    void Nhap();
    void Xuat();
    float TinhDTB();
    void XepHang();
};


int main() {
	HOCSINH hs;
	hs.Nhap();
	hs.Xuat();
	cout << "Diem trung binh: " << hs.TinhDTB() << endl;
    cout << "Xep loai: "; hs.XepHang();
	return 0;
}

void HOCSINH::XepHang() {
    float dtb = TinhDTB();
    if (dtb >= 9) cout << "Xuat sac\n";
    else if (9 > dtb && dtb >= 8) cout << "Gioi\n";
    else if (8 > dtb && dtb >= 6.5) cout << "Kha\n";
    else if (6.5 > dtb && dtb >= 5) cout << "Trung binh\n";
    else if (5 > dtb && dtb >= 4) cout << "Kem\n";
    else cout << "Yeu\n";
}

float HOCSINH::TinhDTB() {
	return (toan + van) / 2;
}

void HOCSINH::Nhap() {
	cout << "Nhap ho ten: ";
	getline(cin, hoten);
	cout << "Nhap diem toan: ";
	cin >> toan;
	cout << "Nhap diem van: ";
	cin >> van;
}

void HOCSINH::Xuat() {
	cout << "Ho ten: " << hoten << endl;
	cout << "Diem toan: " << toan << endl;
	cout << "Diem van: " << van << endl;
}
