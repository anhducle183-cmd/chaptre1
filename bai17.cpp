#include <iostream>
using namespace std;

int main() {
    int soCoPhieu = 750;
    double giaMoiCoPhieu = 35.00;
    const double TI_LE_HOA_HONG = 0.02;

    double tienCoPhieu = soCoPhieu * giaMoiCoPhieu;
    double tienHoaHong = tienCoPhieu * TI_LE_HOA_HONG;
    double tongThanhToan = tienCoPhieu + tienHoaHong;

    cout << "So tien thanh toan cho co phieu: $" << tienCoPhieu << endl;
    cout << "So tien hoa hong: $" << tienHoaHong << endl;
    cout << "Tong so tien da thanh toan: $" << tongThanhToan << endl;
    return 0;
}
