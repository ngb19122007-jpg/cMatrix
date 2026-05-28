#include "cMatrix.h"
#include<iostream>
#include<vector>
using namespace std;

void cMatrix::allocateMemory(){
    data = new float*[rows];
    for (int i=0; i<rows; i++){
        data[i]=new float[cols]{0};
    }
}
cMatrix::cMatrix():rows(0), cols(0), data(nullptr){}
cMatrix::cMatrix(int r, int c): rows(r), cols(c){
    allocateMemory();
}
cMatrix::cMatrix(const cMatrix& other): rows(other.rows), cols(other.cols){
    allocateMemory();
    for (int i=0; i<rows; i++){
        for (int j=0; j<cols; j++){
            data[i][j] = other.data[i][j];
        }
    }
}
cMatrix::~cMatrix(){
    if (data!=nullptr){
        for (int i=0; i<rows; i++){
            delete[] data;
        }
        delete[] data;
        data=nullptr;
    }
}
cMatrix& cMatrix::operator= (const cMatrix& other){
    if (this==&other) return *this;
    this->~cMatrix();
    this->rows=other.rows;
    this->cols=other.cols;
    allocateMemory();
    for (int i=0; i<rows; i++){
        for (int j=0; j<cols; j++){
            data[i][j] = other.data[i][j];
        }
    }
    return *this;
}
void cMatrix::input() {
    cout << "Nhap cac phan tu cua ma tran (" << rows << "x" << cols << "):\n";
    for (int i = 0; i < rows; ++i) {
        for (int j = 0; j < cols; ++j) {
            cout << "Mat[" << i << "][" << j << "] = ";
            cin >> data[i][j];
        }
    }
}
ostream& operator<<(ostream& out, const cMatrix& mat) {
    for (int i = 0; i < mat.rows; ++i) {
        for (int j = 0; j < mat.cols; ++j) {
            out << mat.data[i][j] << "\t";
        }
        out << endl;
    }
    return out;
}
cMatrix cMatrix::operator*(const cMatrix& other) const {
    if (this->cols != other.rows) {
        cout << "Loi: Kich thuoc khong hop le de nhan hai ma tran!" << endl;
        return cMatrix();
    }

    cMatrix result(this->rows, other.cols);

    for (int i = 0; i < result.rows; ++i) {
        for (int j = 0; j < result.cols; ++j) {
            result.data[i][j] = 0;
            for (int k = 0; k < this->cols; ++k) {
                result.data[i][j] += this->data[i][k] * other.data[k][j];
            }
        }
    }
    return result;
}
vector<float> cMatrix::multiplyWithVector(const vector<float>& vec) const {
    if (this->cols != vec.size()) {
        cout << "Loi: Kich thuoc ma tran va vector khong khop!" << endl;
        return vector<float>();
    }

    vector<float> result(this->rows, 0);
    for (int i = 0; i < this->rows; ++i) {
        for (int j = 0; j < this->cols; ++j) {
            result[i] += this->data[i][j] * vec[j];
        }
    }
    return result;
}
