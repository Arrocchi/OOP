#include <iostream>
using namespace std;

class Date {
    int day;
    int month;
    int year;

    bool is_valid_date;

    bool is_leap_year() const {
        return (year % 4 == 0 && year %100 != 0 || year % 400 == 0);
    }

    int daysInMonth() const {
        switch(month) {
            case 1: case 3: case 5: case 7:
            case 8: case 10: case 12:
                return 31;
            case 4: case 6: case 9: case 11:
                return 30;
            case 2:
                return is_leap_year() ? 29 : 28;
            default:
                return -1;
        }
    }

    void valid_date() {
        if (year <= 0) {
            cout << "Nam phai lon hon 0.\n";
            return;
        }

        if (month < 1 || month > 13)
        {
            cout << "Thang phai trong khoang 1-12.\n";
            return;
        }

        int maxDays = daysInMonth();
        if (day < 1 || day > maxDays)
            cout << "Ngay khong nam trong thang va nam da nhap.\n";
        else
            is_valid_date = true;
    }

public:
    Date (int d = 1, int m = 1, int y = 1, bool ivd = false)
        : day(d), month(m), year(y), is_valid_date(ivd)
    {}
    friend istream& operator>>(istream& is, Date &date) {
        do {
            cout << "Nhap ngay, thang, nam\n";
            is >> date.day >> date.month >> date.year;
            date.valid_date();

        } while (!date.is_valid_date);

        return is;
    }

    friend ostream& operator<<(ostream& os, Date date) {
        os << "Ngay ke tiep la "
           << date.day << "/" << date.month << "/" << date.year << "\n";
        return os;
    }

    void NextDay() {
        int maxDays = daysInMonth();
        if (day == maxDays) {
            day = 1;
            ++month;

            if (month > 12) {
                month = 1;
                ++year;
            }
        }
        else
            ++day;
    }
};

int main() {
    Date date;
    cin >> date;
    date.NextDay();
    cout << date;

    return 0;
}
