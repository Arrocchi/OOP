#pragma once

#include <iostream>
#include <cmath>
using namespace std;

class SoPhuc {
    double thuc, ao;

public:
    SoPhuc();
    SoPhuc(double t);

    void setThuc(double t);
    void setAo  (double a);

    double getThuc() const;
    double getAo  () const;


    SoPhuc operator+ (const SoPhuc& other) const;
    SoPhuc operator- (const SoPhuc& other) const;
    SoPhuc operator* (const SoPhuc& other) const;
    SoPhuc operator/ (const SoPhuc& other) const;
    bool   operator==(const SoPhuc& other) const;

    friend istream& operator>>(istream& is, SoPhuc& other);
    friend ostream& operator<<(ostream& os, const SoPhuc& other);
};



