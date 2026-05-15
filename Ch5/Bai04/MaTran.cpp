#include "MaTran.h"
#include <cstdlib>
#include <ctime>
#include <stdexcept>

MaTran::MaTran() { row = col = 0; }

MaTran::MaTran(int m, int n) {
    row = m;
    col = n;
    matrix.resize(m, vector<int>(n));
}

void MaTran::random(int m, int n) {
    row = m;
    col = n;
    matrix.resize(m, vector<int>(n));

    srand(time(0));
    for (int i = 0; i < m; i++)
        for (int j = 0; j < n; j++)
            matrix[i][j] = rand() % 21 - 10;
}

MaTran MaTran::operator+(const MaTran& other) {
    if (row != other.row || col != other.col)
        throw invalid_argument("Khong cung kich thuoc");

    MaTran result(row, col);
    for (int i = 0; i < row; i++)
        for (int j = 0; j < col; j++)
            result.matrix[i][j] = matrix[i][j] + other.matrix[i][j];
    return result;
}

MaTran MaTran::operator-(const MaTran& other) {
    if (row != other.row || col != other.col)
        throw invalid_argument("Khong cung kich thuoc");

    MaTran result(row, col);
    for (int i = 0; i < row; i++)
        for (int j = 0; j < col; j++)
            result.matrix[i][j] = matrix[i][j] - other.matrix[i][j];
    return result;
}

MaTran MaTran::operator*(const MaTran& other) {
    if (col != other.row) {
        throw invalid_argument("Khong the nhan hai ma tran nay");
    }

    MaTran result(row, other.col);

    for (int i = 0; i < row; i++) {
        for (int j = 0; j < other.col; j++) {
            result.matrix[i][j] = 0;
            for (int k = 0; k < col; k++) {
                result.matrix[i][j] += matrix[i][k] * other.matrix[k][j];
            }
        }
    }

    return result;
}

istream& operator>>(istream& is, MaTran& m) {
    cout << "Nhap so dong: ";
    is >> m.row;
    cout << "Nhap so cot : ";
    is >> m.col;

    m.matrix.resize(m.row, vector<int>(m.col));

    cout << "--- Ma tran m x n ---\n";
    for (int i = 0; i < m.row; i++) {
        cout << "Nhap hang " << i + 1 << " (n so)\n";
        for (int j = 0; j < m.col; j++) {
            is >> m.matrix[i][j];
        }
    }

    return is;
}

ostream& operator<<(ostream& os, const MaTran& m) {
    for (int i = 0; i < m.row; i++) {
        os << "[ ";
        for (int j = 0; j < m.col; j++) {
            os << m.matrix[i][j];
            if (j < m.col - 1) os << ", ";
        }
        os << " ]\n";
    }
    return os;
}
