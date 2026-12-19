#include <iostream>
using namespace std;

int main() {
    const double THUE_BAN_HANG = 0.07;
    double mon1 = 15.59, mon2 = 24.59, mon3 = 6.59, mon4 = 12.59, mon5 = 3.59;

    double tongTamTinh = mon1 + mon2 + mon3 + mon4 + mon5;
    double tienThue = tongTamTinh * THUE_BAN_HANG;
    double tongPhaiTra = tongTamTinh + tienThue;

    cout << "Gia mon 1: $" << mon1 << endl;
    cout << "Gia mon 2: $" << mon2 << endl;
    cout << "Gia mon 3: $" << mon3 << endl;
    cout << "Gia mon 4: $" << mon4 << endl;
    cout << "Gia mon 5: $" << mon5 << endl;
    cout << "Tong tam tinh: $" << tongTamTinh << endl;
    cout << "So tien thue: $" << tienThue << endl;
    cout << "Tong phai tra: $" << tongPhaiTra << endl;
    return 0;
}
