#pragma once
#include <iostream>
#include <vector>
using namespace std;

class cDaThuc {
private:
    int bac;
    vector<double> hs; // hs[i] là hệ số của x^i

public:
    cDaThuc();
    cDaThuc(int bac);

    void Nhap();
    void Xuat() const;

    double TinhGiaTri(double x) const;

    cDaThuc Cong(const cDaThuc& other) const;
    cDaThuc Tru(const cDaThuc& other) const;
};