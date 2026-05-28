#ifndef CMATRIX_H
#define CMATRIX_H
#include<iostream>
#include<vector>
using namespace std;

class cMatrix
{
  private:
      int rows, cols;
      float** data;
      void allocateMemory();//Hàm bổ trợ để cấp phát động

  public:
    cMatrix();
    cMatrix(int r, int c);
    cMatrix(const cMatrix& other);
    ~cMatrix();
    cMatrix& operator= (const cMatrix& other);
    cMatrix operator* (const cMatrix& other)const;
    vector<float> multiplyWithVector(const vector<float>& vec)const;//Tích ma trận với vector
    void input();
    friend ostream& operator<<(ostream& out, const cMatrix& mat);

};

#endif // CMATRIX_H
