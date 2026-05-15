#include <iostream>
#include <algorithm>
#include <numeric>
#include <vector>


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
    Fraction(int n = 0, int d = 1) : numer(n), denom(d) {}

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

    bool operator<(const Fraction& other_f) const {
        return numer * other_f.denom < other_f.numer * denom;
    }

    Fraction operator+(const Fraction& f2) const {
        Fraction result;
        result.numer = numer * f2.denom + f2.numer * denom;
        result.denom = denom * f2.denom;

        result.simplify();
        return result;
    }

    int getNumerator() const {
        return numer;
    }

    int getDenominator() const {
        return denom;
    }
};


int main() {
    int n;
    std::cout << "Nhap so phan so: ";
    std::cin >> n;
    std::vector<Fraction> fractions(n);

    int i = 1;
    for (auto& f : fractions) {
        std::cout << "Phan so thu " << i++ << "\n";
        std::cin >> f;
    }
    std::cout << "\n";

    // Tính tổng các phân số
    Fraction sum;
    for (const auto& f : fractions) {
        sum = sum + f;
    }
    std::cout << "Tong cac phan so la " << sum << "\n";

    // Tìm phân số lớn nhất
    auto maxFraction_it = std::max_element(fractions.begin(), fractions.end());
    std::cout << "Phan so lon nhat la " << *maxFraction_it << "\n";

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
