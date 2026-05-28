#include <iostream>
#include "cMatrix.h"
#include<vector>
using namespace std;

int main() {
    int r1, c1, r2, c2;

    cout <<"Nhap ma tran A"<< endl;
    cout << "Nhap so hang cua ma tran A: ";
    cin >> r1;
    cout << "Nhap so cot cua ma tran A: ";
    cin >> c1;


    cMatrix A(r1, c1);

    A.input();

    cout << "Nhap ma tran B" << endl;
    cout << "Nhap so hang cua ma tran B: ";
    cin >> r2;
    cout << "Nhap so cot cua ma tran B: ";
    cin >> c2;

    cMatrix B(r2, c2);
    B.input();

    cout << "\nMa tran A ban vua nhap la:\n" << A;
    cout << "Ma tran B ban vua nhap la:\n" << B;
    cout << "\nKet qua ma tran AxB" << endl;
    cMatrix C = A * B;
    if (r1 > 0 && c2 > 0 && c1 == r2) {
        cout << "Ma tran ket qua C:\n" << C;
    }
    cout << "\nNhap vao Vector V" << endl;
    cout << "Luu y: Vector phai co cung so phan tu voi so cot cua A (can " << c1 << " phan tu).\n";

    vector<float> V(c1);
    for (int i = 0; i < c1; ++i) {
        cout << "Nhap V[" << i << "] = ";
        cin >> V[i];
    }

    cout << "\nVector V: [ ";
    for(float x : V) cout << x << " ";
    cout << "]\n";

    // Tính toán kết quả
    vector<float> resVec = A.multiplyWithVector(V);

    if (!resVec.empty()) {
        cout << "Ket qua ma tran A * Vector V:\n[ ";
        for(float x : resVec) cout << x << " ";
        cout << "]" << endl;
    }

    return 0;
}
