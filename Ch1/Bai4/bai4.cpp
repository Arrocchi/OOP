#include <iostream>
#include <vector>
#include <algorithm>
#include <limits>
using namespace std;

class Staff {
    string ID, name, department;
    int salary, bonus;

public:
    Staff() {
        salary = bonus  = 0;
    }

    friend istream& operator>>(istream& is, Staff &s) {
        is.ignore(numeric_limits<streamsize>::max(), '\n');

        getline(is, s.ID);
        getline(is, s.name);
        getline(is, s.department);

        is >> s.salary >> s.bonus;
        cout << "\n";

        return is;
    }

    friend ostream& operator<<(ostream& os, const Staff& s) {
        os  << s.ID << "\t"
            << s.name << "\t"
            << s.department << "\t"
            << s.salary << "\n";

        return os;
    }

    string getID() const {
        return ID;
    }

    string getName() const {
        return name;
    }

    string getDepartment() const {
        return department;
    }

    int getSalary() const {
        return salary;
    }

    int getBonus() const {
        return bonus;
    }

    // Tinh thuc lanh
    int calculateNetSalary() const {
        return salary + bonus;
    }
};


int main() {
    cout << "So luong nhan vien: ";
    int n; cin >> n;
    vector<Staff> staffs(n);

    for (int i = 0; i < n; i++) {
        cin >> staffs[i];
    }

    cout << "\n\n";

    // Cau a. Tính tổng thực lãnh tháng của các nhân viên
    cout << "Thuc lanh thang cua tat ca nhan vien\n";
    for (int i = 0; i < n; i++) {
        cout << staffs[i].getName() << "\t"
             << staffs[i].calculateNetSalary() << "\n";
    }
    cout << "\n";

    // Câu b. In danh sách những nhân viên có mức lương cơ bản thấp nhất
    auto minSalaryIT = min_element(staffs.begin(), staffs.end(),
                                   [](const Staff& a, const Staff& b) {
                                        return a.getSalary() < b.getSalary();
                                    });
    int minSalary = minSalaryIT->getSalary();

    /*
    for (int i = 0; i < n; i++) {
        if (staffs[i].getSalary() == minSalary)
            cout << staffs[i] << "\n";
    }
    */
    cout << "Cac nhan vien co muc luong co ban thap nhat\n";
    for (const auto& staff : staffs) {
        if (staff.getSalary() == minSalary)
            cout << staff.getName() << "\n";
    }
    cout << "\n";

    // Câu c. Đếm số lượng nhân viên có mức thưởng >= 1200000
    int bonusOver1200K = count_if(staffs.begin(), staffs.end(),
                                  [](const Staff& a) {
                                        return a.getBonus() >= 1200000;
                                    });

    cout << "So nhan vien co muc thuong >= 1200000 la "
         << bonusOver1200K << " nhan vien" << "\n";
    cout << "\n";

    // Câu d. In danh sách nhân viên tăng dần theo phòng ban, phòng ban trùng thì giảm dần theo mã nhân viên
    sort(staffs.begin(), staffs.end(), [](const Staff& a, const Staff& b) {
        if (a.getDepartment() == b.getDepartment()) {
            return a.getID() > b.getID();
         }
         return a.getDepartment() > b.getDepartment();
    });

    for (const auto& staff : staffs) {
        cout << staff << "\n";
    }

    return 0;
}
