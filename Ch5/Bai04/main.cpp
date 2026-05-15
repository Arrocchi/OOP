#include "MaTran.h"

int main() {
    MaTran A, B;

    cout << "=== Nhap ma tran A ===\n";
    cin >> A;

    cout << "\n=== Nhap ma tran B ===\n";
    cin >> B;

    cout << "\nMa tran A:\n" << A;
    cout << "\nMa tran B:\n" << B;

    cout << "\nA + B\n" << (A + B);
    cout << "\nA - B\n" << (A - B);
    cout << "\nA * B\n" << (A * B);

    return 0;
}
