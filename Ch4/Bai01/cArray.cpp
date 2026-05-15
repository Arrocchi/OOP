#include "cArray.h"

void enterArray(cArray& ca, int n) {
    delete[] ca.arr;
    ca.size = n;
    ca.arr  = new int[n];
    cout << "Nhap cac phan tu cua mang: ";
    for (int i = 0; i < n; i++)
        cin >> ca.arr[i];
}

// ─────────────────────────────────────────────
// 2. Xuat mang
// ─────────────────────────────────────────────
void printArray(const cArray& ca) {
    cout << "[";
    for (int i = 0; i < ca.size-1; i++)
        cout << ca.arr[i] << ", ";
    cout << ca.arr[ca.size-1] << "]\n";
}

// ─────────────────────────────────────────────
// 3. Tao mang ngau nhien gom n phan tu [-100, 100]
// ─────────────────────────────────────────────
void createRandom(cArray& ca, int n) {
    delete[] ca.arr;
    ca.size = n;
    ca.arr  = new int[n];
    srand(time(0));
    for (int i = 0; i < n; i++)
        ca.arr[i] = rand() % 201 - 100;
}

// ─────────────────────────────────────────────
// 4. Dem so lan xuat hien cua x trong mang
// ─────────────────────────────────────────────
int countFrequency(const cArray& ca, int x) {
    int count = 0;
    for (int i = 0; i < ca.size; i++)
        if (ca.arr[i] == x) count++;
    return count;
}

// ─────────────────────────────────────────────
// 5. Kiem tra tinh tang dan cua mang
// ─────────────────────────────────────────────
bool isAscending(const cArray& ca) {
    for (int i = 0; i < ca.size - 1; i++)
        if (ca.arr[i] >= ca.arr[i + 1])
            return false;
    return true;
}

// ─────────────────────────────────────────────
// 6. Find the smallest odd number
// ─────────────────────────────────────────────
int smallestOdd(const cArray& ca) {
    int result = INT_MAX;
    for (int i = 0; i < ca.size; i++)
        if (ca.arr[i] % 2 != 0 && ca.arr[i] < result)
            result = ca.arr[i];
    return result; // Tra ve INT_MAX neu khong ton tai so le
}

// ─────────────────────────────────────────────
// 7. Sap xep tang dan (selection sort)
// ─────────────────────────────────────────────
void sortAscending(cArray& ca) {
    for (int i = 0; i < ca.size - 1; i++) {
        int minIdx = i;
        for (int j = i + 1; j < ca.size; j++)
            if (ca.arr[j] < ca.arr[minIdx])
                minIdx = j;
        if (minIdx != i)
            swap(ca.arr[i], ca.arr[minIdx]);
    }
}
