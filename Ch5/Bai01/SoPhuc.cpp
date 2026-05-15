#include "SoPhuc.h"

SoPhuc::SoPhuc() {
    thuc = 0.0;
    ao   = 0.0;
}

SoPhuc::SoPhuc(double t) {
    thuc = t;
    ao   = 0.0;
}


void SoPhuc::setThuc(double t) {
    if (t != thuc) thuc = t;
}

void SoPhuc::setAo(double a) {
    if (a != ao) ao = a;
}

double SoPhuc::getThuc() const {
    return thuc;
}

double SoPhuc::getAo() const {
    return ao;
}


SoPhuc SoPhuc::operator+(const SoPhuc& other) const {
    SoPhuc result;
    result.thuc = thuc + other.thuc;
    result.ao   = ao   + other.ao;
    return result;
}

SoPhuc SoPhuc::operator-(const SoPhuc& other) const {
    SoPhuc result;
    result.thuc = thuc - other.thuc;
    result.ao   = ao   - other.ao;
    return result;
}

SoPhuc SoPhuc::operator*(const SoPhuc& other) const {
    SoPhuc result;
    result.thuc = thuc*other.thuc - ao*other.ao;
    result.ao   = thuc*other.ao + ao*other.thuc;
    return result;
}

SoPhuc SoPhuc::operator/(const SoPhuc& other) const {
    SoPhuc result;
    double mau = pow(ao, 2) + pow(other.ao, 2);
    result.thuc = (thuc * other.thuc + ao * other.ao) / mau;
    result.ao   = (other.thuc * ao - thuc * other.ao) / mau;
    return result;
}

bool SoPhuc::operator==(const SoPhuc& other) const {
    return thuc == other.thuc && ao == other.ao;
}

istream& operator>>(istream& is, SoPhuc& sp) {
    cout << "Nhap phan thuc: ";
    is >> sp.thuc;
    cout << "Nhap phan ao  : ";
    is >> sp.ao;
    return is;
}

ostream& operator<<(ostream& os, const SoPhuc& sp) {
    if (sp.thuc != 0)
        os << sp.thuc;

    if (sp.ao != 0) {
        if (sp.thuc != 0)
            os << (sp.ao > 0 ? " + " : " - ");
        else if (sp.ao < 0)
            os << "-";

        if (abs(sp.ao) != 1)
            os << abs(sp.ao);

        os << "i";
    }

    if (sp.thuc == 0 && sp.ao == 0)
        os << 0;

    return os;
}
