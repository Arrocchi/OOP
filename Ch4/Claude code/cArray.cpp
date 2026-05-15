#include <iostream>
#include <climits>
#include <cstdlib>
#include <ctime>
using namespace std;

// ─────────────────────────────────────────────
//  Class declaration
// ─────────────────────────────────────────────
class cArray {
private:
    int* arr;
    int  size;

public:
    cArray() : arr(nullptr), size(0) {}
    ~cArray() { delete[] arr; }

    // Disable copy/assign to avoid shallow-copy disasters
    cArray(const cArray&)            = delete;
    cArray& operator=(const cArray&) = delete;

    friend void enterArray    (cArray& ca, int n);
    friend void createRandom  (cArray& ca, int n);
    friend void printArray    (const cArray& ca);
    friend int  countFrequency(const cArray& ca, int x);
    friend bool isAscending   (const cArray& ca);
    friend int  smallestOdd   (const cArray& ca);
    friend void sortAscending (cArray& ca);
};

// ─────────────────────────────────────────────
//  1. Enter array of n integers from stdin
// ─────────────────────────────────────────────
void enterArray(cArray& ca, int n) {
    delete[] ca.arr;
    ca.size = n;
    ca.arr  = new int[n];
    cout << "Enter " << n << " integer(s): ";
    for (int i = 0; i < n; i++)
        cin >> ca.arr[i];
}

// ─────────────────────────────────────────────
//  2. Create array of n random integers [0, 99]
// ─────────────────────────────────────────────
void createRandom(cArray& ca, int n) {
    delete[] ca.arr;
    ca.size = n;
    ca.arr  = new int[n];
    srand(static_cast<unsigned>(time(nullptr)));
    for (int i = 0; i < n; i++)
        ca.arr[i] = rand() % 100;
}

// ─────────────────────────────────────────────
//  3. Print the array
// ─────────────────────────────────────────────
void printArray(const cArray& ca) {
    cout << "[ ";
    for (int i = 0; i < ca.size; i++)
        cout << ca.arr[i] << (i < ca.size - 1 ? ", " : " ");
    cout << "]\n";
}

// ─────────────────────────────────────────────
//  4. Count frequency of x in the array
// ─────────────────────────────────────────────
int countFrequency(const cArray& ca, int x) {
    int count = 0;
    for (int i = 0; i < ca.size; i++)
        if (ca.arr[i] == x) count++;
    return count;
}

// ─────────────────────────────────────────────
//  5. Check if the array is strictly ascending
// ─────────────────────────────────────────────
bool isAscending(const cArray& ca) {
    for (int i = 0; i < ca.size - 1; i++)
        if (ca.arr[i] >= ca.arr[i + 1])
            return false;
    return true;
}

// ─────────────────────────────────────────────
//  6. Find the smallest odd number
//     Returns INT_MAX when no odd element exists.
// ─────────────────────────────────────────────
int smallestOdd(const cArray& ca) {
    int result = INT_MAX;
    for (int i = 0; i < ca.size; i++)
        if (ca.arr[i] % 2 != 0 && ca.arr[i] < result)
            result = ca.arr[i];
    return result;
}

// ─────────────────────────────────────────────
//  7. Sort ascending (selection sort)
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

// ─────────────────────────────────────────────
//  Demo
// ─────────────────────────────────────────────
int main() {
    cArray a;

    cout << "=== Random array (10 elements) ===\n";
    createRandom(a, 10);
    cout << "Array            : "; printArray(a);
    cout << "Is ascending?    : " << (isAscending(a) ? "Yes" : "No") << "\n";

    int odd = smallestOdd(a);
    if (odd == INT_MAX) cout << "Smallest odd     : (none)\n";
    else                cout << "Smallest odd     : " << odd << "\n";

    sortAscending(a);
    cout << "After sort       : "; printArray(a);
    cout << "Is ascending now?: " << (isAscending(a) ? "Yes" : "No") << "\n";

    return 0;
}
