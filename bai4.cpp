#include <iostream>
using namespace std;

int main() {
    const double TI_LE_THUE = 0.0675;
    const double TI_LE_TIP = 0.20;
    double chiPhiBuaAn = 88.67;

    double tienThue = chiPhiBuaAn * TI_LE_THUE;
    double tongSauThue = chiPhiBuaAn + tienThue;
    double tienTip = tongSauThue * TI_LE_TIP;
    double tongHoaDon = tongSauThue + tienTip;

    cout << "Chi phi bua an: $" << chiPhiBuaAn << endl;
    cout << "So tien thue: $" << tienThue << endl;
    cout << "So tien tip: $" << tienTip << endl;
    cout << "Tong hoa don: $" << tongHoaDon << endl;
    return 0;
}
