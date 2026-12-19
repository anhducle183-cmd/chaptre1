#include <iostream>
using namespace std;

int main() {
    const double TI_LE_LOI_NHUAN = 0.35;
    double chiPhiSanXuat = 14.95;
    double giaBan = chiPhiSanXuat * (1.0 + TI_LE_LOI_NHUAN);

    cout << "Gia ban cua bo mach la: $" << giaBan << endl;
    return 0;
}
