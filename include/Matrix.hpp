#pragma once


#include<iostream>
#include<vector>
using namespace std;

class Matrix{
    private:
        size_t rows, cols;
        vector<float>data;

    public:
        Matrix(size_t rows, size_t cols);
        Matrix(size_t rows, size_t cols, bool random);

        float& operator()(size_t i,size_t j);

        Matrix matmul(const Matrix& other)const;
        Matrix hadamard(const Matrix& other)const;
        Matrix transpose() const;
        Matrix operator+();
        Matrix operator-();
        Matrix operator*();

        size_t get_rows();
        size_t get_cols();
        
        void print() const;
};

