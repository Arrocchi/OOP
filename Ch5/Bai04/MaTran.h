#pragma once

#include <iostream>
#include <vector>
using namespace std;

class MaTran{
private:
    int row, col;
    vector<vector<int>> matrix;

public:
    MaTran();
    MaTran(int m, int n);

    void random(int m, int n);

    MaTran operator+(const MaTran& other);
    MaTran operator-(const MaTran& other);
    MaTran operator*(const MaTran& other);

    friend istream& operator>>(istream& is, MaTran& m);
    friend ostream& operator<<(ostream& os, const MaTran& m);
};
