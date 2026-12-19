#include <iostream>
using namespace std;

int main() {
    const double TI_LE_DOANH_THU = 0.58;
    double tongDoanhThu = 8.6; // Don vi: trieu do
    double doanhThuEastCoast = tongDoanhThu * TI_LE_DOANH_THU;

    cout << "Doanh thu du doan cua phong East Coast: " << doanhThuEastCoast << " trieu do" << endl;
    return 0;
}
