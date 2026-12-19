#include <iostream>
using namespace std;

int main() {
    const double THUE_TIEU_BANG = 0.04;
    const double THUE_QUAN = 0.02;
    double gioHang = 95.0;

    double tongThue = gioHang * (THUE_TIEU_BANG + THUE_QUAN);

    cout << "Tong thue ban hang phai tra: " << tongThue << " do" << endl;
    return 0;
}
