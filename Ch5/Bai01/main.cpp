#include "SoPhuc.h"

int main() {
	SoPhuc A, B;

	cout << "Nhap so phuc A" << "\n";
	cin >> A;
	cout << "Nhap so phuc B" << "\n";
	cin >> B;

	cout << '\n';
	cout << "A = " << A << '\n';
	cout << "B = " << B << '\n';
	cout << '\n';

	cout << "A + B = " << (A + B) << '\n';
	cout << "A - B = " << (A - B) << '\n';
	cout << "A * B = " << (A * B) << '\n';
	cout << "A / B = " << (A / B) << '\n';
	cout << "A == B? " << (A == B ? "Co" : "Khong") << '\n';


	return 0;
}
