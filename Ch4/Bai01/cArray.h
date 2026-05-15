#include <iostream>
#include <climits>
#include <cstdlib>
#include <ctime>
using namespace std;

class cArray {
private:
    int* arr;
    int  size;

public:
    cArray() : arr(nullptr), size(0) {}
    ~cArray() { delete[] arr; }

    friend void enterArray    (cArray& ca, int n);
    friend void createRandom  (cArray& ca, int n);
    friend void printArray    (const cArray& ca);
    friend int  countFrequency(const cArray& ca, int x);
    friend bool isAscending   (const cArray& ca);
    friend int  smallestOdd   (const cArray& ca);
    friend void sortAscending (cArray& ca);
};
