#include <iostream>
#include <cmath>
using namespace std;

class SoPhuc {
    float thuc;
    float ao;

public:
    SoPhuc(float t = 0, float a = 0) : thuc(t), ao(a)
    {}
    ~SoPhuc() {}

    void setThuc(float thuc) {
        this->thuc = thuc;
    }

    void setAo(float ao) {
        this->ao = ao;
    }

    float getThuc() const {
        return thuc;
    }

    float getAo() const {
        return ao;
    }

    void Nhap();
    void Xuat();
    SoPhuc Cong(SoPhuc);
};

int main() {
	SoPhuc sp1, sp2;
	cout << "Nhap so phuc 1\n";
	sp1.Nhap();
	cout << "Nhap so phuc 2\n";
	sp2.Nhap();

	cout << '\n';
	cout << "So thuc 1: "; sp1.Xuat();
	cout << "So thuc 2: "; sp2.Xuat();

	SoPhuc tong = sp1.Cong(sp2);
	cout << "Tong: "; tong.Xuat();

	return 0;
}


SoPhuc SoPhuc::Cong(SoPhuc s2) {
    float tong_t, tong_a;
	tong_t = thuc + s2.thuc;
	tong_a = ao + s2.ao;
	return {tong_t, tong_a};
}

void SoPhuc::Nhap() {
	cout << "Nhap phan thuc: ";
	cin >> thuc;
	cout << "Nhap phan ao: ";
	cin >> ao;
}

void SoPhuc::Xuat() {
	if (thuc != 0)
		cout << thuc;

	if (ao != 0) {
		if (thuc != 0)
			cout << (ao > 0 ? " + " : " - ");
		else if (ao < 0)
			cout << "-";

		if (abs(ao) != 1)
			cout << abs(ao);

		cout << "i";
	}

	if (thuc == 0 && ao == 0)
		cout << 0;

	cout << '\n';
}
