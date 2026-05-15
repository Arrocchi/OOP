#include <iostream>
using namespace std;

#include "cArray.h"

int main() {
    cArray a;

    int n;
    cout << "Nhap so phan tu mang: ";
    cin >> n;

    cout << "\n=== Mang ngau nhien (" << n << " phan tu) ===\n";
    createRandom(a, n);
    cout << "Mang                    : "; printArray(a);
    cout << "Mang tang dan?          : " << (isAscending(a) ? "Co" : "Khong") << "\n";

    int odd = smallestOdd(a);
    if (odd == INT_MAX) cout << "Phan tu le nho nhat     : (khong co)\n";
    else                cout << "Phan tu le nho nhat     : " << odd << "\n";

    sortAscending(a);
    cout << "Sau khi sap xep tang dan: "; printArray(a);

    cout << "\n\n";
    cout << "Nhap so phan tu mang: ";
    cin >> n;

    cout << "\n=== Nhap mang (" << n << " phan tu) ===\n";
    enterArray(a, n);
    cout << "Mang                    : "; printArray(a);
    cout << "Mang tang dan?          : " << (isAscending(a) ? "Co" : "Khong") << "\n";

    odd = smallestOdd(a);
    if (odd == INT_MAX) cout << "Phan tu le nho nhat     : (khong co)\n";
    else                cout << "Phan tu le nho nhat     : " << odd << "\n";

    sortAscending(a);
    cout << "Sau khi sap xep tang dan: "; printArray(a);

    return 0;
}
