#include "cDaThuc.h"
#include <cmath>

cDaThuc::cDaThuc() {
    bac = 0;
    hs.resize(1, 0);
}

cDaThuc::cDaThuc(int bac) {
    this->bac = bac;
    hs.resize(bac + 1, 0);
}

void cDaThuc::Nhap() {
    cout << "Nhap bac da thuc: ";
    cin >> bac;

    hs.resize(bac + 1);

    for (int i = bac; i >= 0; i--) {
        cout << "He so x^" << i << ": ";
        cin >> hs[i];
    }
}

void cDaThuc::Xuat() const {
    for (int i = bac; i >= 0; i--) {
        if (hs[i] == 0) continue;

        cout << hs[i];

        if (i > 0)
            cout << "x^" << i;

        if (i > 0)
            cout << " + ";
    }
}

double cDaThuc::TinhGiaTri(double x) const {
    double tong = 0;

    for (int i = 0; i <= bac; i++) {
        tong += hs[i] * pow(x, i);
    }

    return tong;
}

cDaThuc cDaThuc::Cong(const cDaThuc& other) const {
    int maxBac = max(bac, other.bac);
    cDaThuc kq(maxBac);

    for (int i = 0; i <= maxBac; i++) {
        double a = (i <= bac) ? hs[i] : 0;
        double b = (i <= other.bac) ? other.hs[i] : 0;

        kq.hs[i] = a + b;
    }

    return kq;
}

cDaThuc cDaThuc::Tru(const cDaThuc& other) const {
    int maxBac = max(bac, other.bac);
    cDaThuc kq(maxBac);

    for (int i = 0; i <= maxBac; i++) {
        double a = (i <= bac) ? hs[i] : 0;
        double b = (i <= other.bac) ? other.hs[i] : 0;

        kq.hs[i] = a - b;
    }

    return kq;
}