#include <iostream>
#include <iomanip>
#include <limits>


class Student {
    std::string ID, name, sex;
    float maths, physics, chemistry;

    float calculateAverage() {
        return (maths + physics + chemistry) / 3;
    }

public:
    Student()
    {

    }

    friend std::istream& operator>>(std::istream& is, Student& s) {
        //is.ignore(std::numeric_limits<std::streamsize>::max(), '\n');

        std::cout << "Nhap ma hoc sinh: ";
        getline(is, s.ID);

        std::cout << "Nhap ho ten: ";
        getline(is, s.name);

        std::cout << "Nhap gioi tinh: ";
        getline(is, s.sex);

        std::cout << "Nhap lan luot diem toan, ly, hoa\n";
        is >> s.maths >> s.physics >> s.chemistry;

        std::cout << "\n";
        return is;
    }

    friend std::ostream& operator<<(std::ostream& os, Student& s) {
        std::cout << "Ma hoc sinh: " << s.ID << "\n";
        std::cout << "Ho ten: " << s.name << "\n";
        std::cout << "Gioi tinh: " << s.sex << "\n";

        std::cout << "Diem toan: " << s.maths << "\n";
        std::cout << "Diem ly: " << s.physics << "\n";
        std::cout << "Diem hoa: " << s.chemistry << "\n";
        std::cout << "DTB: " << std::setprecision(2) << s.calculateAverage() << "\n";

        return os;
    }
};


int main() {
    Student student;

    std::cout << "Nhap thong tin hoc sinh duoi day\n";
    std::cin >> student;

    std::cout << "Thong tin hoc sinh vua nhap\n";
    std::cout << student;

    return 0;
}
