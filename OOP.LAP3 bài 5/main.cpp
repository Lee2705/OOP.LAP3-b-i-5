#include "cDaThuc.h"

int main() {
    cDaThuc p1, p2, tong, hieu;

    cout << "Nhap da thuc 1:\n";
    p1.Nhap();

    cout << "\nNhap da thuc 2:\n";
    p2.Nhap();

    cout << "\nDa thuc 1: ";
    p1.Xuat();

    cout << "\nDa thuc 2: ";
    p2.Xuat();

    double x;
    cout << "\nNhap x: ";
    cin >> x;

    cout << "Gia tri P1 tai x = " << x
        << " la: " << p1.TinhGiaTri(x);

    tong = p1.Cong(p2);
    cout << "\nTong 2 da thuc: ";
    tong.Xuat();

    hieu = p1.Tru(p2);
    cout << "\nHieu 2 da thuc: ";
    hieu.Xuat();

    return 0;
}