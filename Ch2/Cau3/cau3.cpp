#include <iostream>
#include <vector>

using Row = std::vector<int>;

class Matrix {
    std::vector<Row> matrix;

public:
    Matrix(size_t rows = 0, size_t cols = 0)
        : matrix(rows, Row(cols, 0)) {}

    size_t getRows() const {
        return matrix.size();
    }

    size_t getCols() const {
        return matrix.empty() ? 0 : matrix[0].size();
    }

    // Use these operator overloading so instead of m.matrix[i][j], just simply m(i, j)
    int& operator()(size_t r, size_t c) { // no const, for when matrix is not const
        return matrix[r][c];
    }

    const int& operator()(size_t r, size_t c) const { // const, for when matrix is const
        return matrix[r][c];
    }

    // INPUT
    friend std::istream& operator>>(std::istream& is, Matrix& m) { // matrix not const => using no const operator()(i, j)
        size_t r, c;

        std::cout << "So hang: ";
        is >> r;
        std::cout << "So cot: ";
        is >> c;

        m.matrix.assign(r, Row(c));

        std::cout << "Nhap cac phan tu:\n";
        for (size_t i = 0; i < r; ++i)
            for (size_t j = 0; j < c; ++j)
                is >> m(i, j);

        return is;
    }

    // OUTPUT
    friend std::ostream& operator<<(std::ostream& os, const Matrix& m) { // matrix const => using const operator()(i, j)
        for (size_t i = 0; i < m.getRows(); ++i) {
            for (size_t j = 0; j < m.getCols(); ++j)
                os << m(i, j) << " ";
            os << "\n";
        }
        return os;
    }


    // ADD
    Matrix operator+(const Matrix& other) const { // const => use const op ver
        if (getRows() != other.getRows() || getCols() != other.getCols()) {
            std::cout << "Hai ma tran phai cung kich thuoc\n";
            return Matrix();
        }

        Matrix result(getRows(), getCols());

        for (size_t i = 0; i < getRows(); ++i)
            for (size_t j = 0; j < getCols(); ++j)
                result(i, j) = (*this)(i, j) + other(i, j);

        return result;
    }

    // SUB
    Matrix operator-(const Matrix& other) const { // this one too
        if (getRows() != other.getRows() || getCols() != other.getCols()) {
            std::cout << "Hai ma tran phai cung kich thuoc\n";
            return Matrix();
        }

        Matrix result(getRows(), getCols());

        for (size_t i = 0; i < getRows(); ++i)
            for (size_t j = 0; j < getCols(); ++j)
                result(i, j) = (*this)(i, j) - other(i, j);

        return result;
    }

    // MUL
    Matrix operator*(const Matrix& other) const { // this as well
        size_t r1 = getRows();
        size_t c1 = getCols();
        size_t c2 = other.getCols();

        Matrix result(r1, c2);

        for (size_t i = 0; i < r1; ++i)
            for (size_t k = 0; k < c1; ++k)
                for (size_t j = 0; j < c2; ++j)
                    result(i,j) += (*this)(i,k) * other(k,j);

        return result;
    }
};

int main() {
    Matrix mat1, mat2;

    std::cout << "Nhap ma tran 1\n";
    std::cin >> mat1;

    std::cout << "Nhap ma tran 2\n";
    std::cin >> mat2;

    std::cout << "\nMa tran 1:\n" << mat1;
    std::cout << "\nMa tran 2:\n" << mat2;

    std::cout << "\nCong:\n" << mat1 + mat2;
    std::cout << "\nTru:\n" << mat1 - mat2;
    std::cout << "\nNhan:\n" << mat1 * mat2;

    return 0;
}
