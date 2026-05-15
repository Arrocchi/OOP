#include <iostream>
#include <cstdlib>
#include <vector>
#include <ctime>
using namespace std;

class cArray {
private:
    vector<int> arr;
    int n;

public:
    cArray(int size) {
        n = size;
        for (int i = 0; i < n; i++)
            arr.push_back(rand() % 201 - 100);
    }

    ~cArray() {}

    void Xuat() {
        cout << "Mang: ";
        for (int x : arr)
            cout << x << " ";
        cout << '\n';
    }

    int TimSoAmLonNhat() {
        int max_neg = INT_MIN;
        bool found = false;
        for (int i = 0; i < n; i++) {
            if (arr[i] < 0 && arr[i] > max_neg) {
                max_neg = arr[i];
                found = true;
            }
        }
        if (!found) {
            cout << "Khong co so am trong mang!" << endl;
            return INT_MIN;
        }
        return max_neg;
    }

    int DemXuatHien(int x) {
        int count = 0;
        for (int i = 0; i < n; i++)
            if (arr[i] == x) count++;
        return count;
    }

    bool LaGiamDan() {
        for (int i = 0; i < n - 1; i++)
            if (arr[i] <= arr[i + 1]) return false;
        return true;
    }

    void SapXepTangDan();
};

int main() {
    int n;
    cout << "Nhap so phan tu: ";
    cin >> n;

    cArray a(n);
    a.Xuat();

    // Tim so am lon nhat
    int soAm = a.TimSoAmLonNhat();
    if (soAm != INT_MIN)
        cout << "So am lon nhat: " << soAm << endl;

    // Dem xuat hien
    int x;
    cout << "Nhap so can dem: ";
    cin >> x;
    cout << "So lan xuat hien cua " << x << ": " << a.DemXuatHien(x) << endl;

    // Kiem tra giam dan
    cout << "Mang co giam dan: " << (a.LaGiamDan() ? "Co" : "Khong") << endl;

    // Sap xep
    a.SapXepTangDan();
    cout << "Sau khi sap xep tang dan\n";
    a.Xuat();

    return 0;
}

int median_of_3(vector<int>& a, int l, int r) {
    int m = l + (r - l) / 2;
    if (a[l] > a[m]) swap(a[l], a[m]);
    if (a[l] > a[r]) swap(a[l], a[r]);
    if (a[m] > a[r]) swap(a[m], a[r]);
    return a[m];
}

void quicksort(vector<int>& a, int l, int r) {
    if (l >= r) return;
    int pivot = median_of_3(a, l, r);
    int i = l, j = r;

    while (i <= j) {
        while (a[i] < pivot) i++;
        while (a[j] > pivot) j--;
        if (i <= j) {
            swap(a[i], a[j]);
            i++; j--;
        }
    }
    quicksort(a, l, j);
    quicksort(a, i, r);
}

void cArray::SapXepTangDan() {
    quicksort(arr, 0, arr.size() - 1);
}
