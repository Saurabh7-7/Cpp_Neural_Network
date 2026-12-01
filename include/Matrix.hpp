#pragma once


#include<iostream>
#include <functional>
#include<vector>
//using namespace std;

class Matrix{
    private:
        size_t rows, cols;
        std::vector<float>data;

    public:
        Matrix();
        Matrix(size_t rows, size_t cols);
        Matrix(size_t rows, size_t cols, bool random);

        float& operator()(size_t i,size_t j);
        Matrix apply(std::function <float(float f)>const);
        Matrix matmul(const Matrix& other)const;
        Matrix hadamard(const Matrix& other)const;
        Matrix transpose() const;
        Matrix apply();
        Matrix operator+(const Matrix& other)const;
        Matrix operator-(const Matrix& other)const;
        Matrix operator*(const Matrix& other)const;

        size_t get_rows() const;
        size_t get_cols() const;
        size_t size() const;
        void print() const;
};

