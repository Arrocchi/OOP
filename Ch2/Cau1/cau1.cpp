#include <iostream>
#include <numeric>


void Input(int&, int&);


class Fraction {
    int numer, denom;

    void simplify() {
        if (denom == 0)
            std::cout << "Phan so khong xac dinh\n";

        int GCD = std::gcd(numer, denom);
        numer /= GCD;
        denom /= GCD;

        if (denom < 0) {
            numer *= -1;
            denom *= -1;
        }
    }

public:
    Fraction(int n = 0, int d = 1) : numer(n), denom(d) {

    }

    friend std::istream& operator>>(std::istream& is, Fraction& f) {
        Input(f.numer, f.denom);
        f.simplify();
        return is;
    }

    friend std::ostream& operator<<(std::ostream& os, const Fraction& f) {
        os << f.numer;
        if (f.denom != 1)
            os << "/" << f.denom;
        os << "\n";

        return os;
    }

    Fraction operator+(const Fraction& f2) const {
        Fraction f;
        f.numer = numer * f2.denom + f2.numer * denom;
        f.denom = denom * f2.denom;

        f.simplify();
        return f;
    }

    Fraction operator-(const Fraction& f2) const {
        Fraction f;
        f.numer = numer * f2.denom - f2.numer * denom;
        f.denom = denom * f2.denom;

        f.simplify();
        return f;
    }

    Fraction operator*(const Fraction& f2) const {
        Fraction f;
        f.numer = numer * f2.numer;
        f.denom = denom * f2.denom;

        f.simplify();
        return f;
    }

    Fraction operator/(const Fraction& f2) const {
        if (f2.numer == 0) {
            throw std::runtime_error("Khong the chia cho 0");
        }

        Fraction f;
        f.numer = numer * f2.denom;
        f.denom = denom * f2.numer;

        f.simplify();
        return f;
    }
};
int main() {
    Fraction f1, f2;
    std::cout << "Nhap phan so thu 1\n";
    std::cin >> f1;
    std::cout << "Nhap phan so thu 2\n";
    std::cin >> f2;
    std::cout << "\n";

    Fraction f3;
    std::cout << "Tong = " << (f3 = f1 + f2);
    std::cout << "Hieu = " << (f3 = f1 - f2);
    std::cout << "Tich = " << (f3 = f1 * f2);
    try {
        std::cout << "Thuong = " << (f3 = f1 / f2);
    }
    catch (const std::runtime_error& e) {
        std::cout << e.what() << "\n";
    }

    return 0;
}

void Input(int& numer, int& denom) {
    do {
        std::cout << "Nhap tu: ";
        std::cin >> numer;
        std::cout << "Nhap mau: ";
        std::cin >> denom;

        if (denom == 0)
            std::cout << "Mau phai khac 0";
    } while (denom == 0);
}
