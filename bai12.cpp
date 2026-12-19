#include <iostream>
using namespace std;

int main() {
    const double FEET_VUONG_MOI_MAU = 43560.0;
    double dienTichKhuDat = 391876.0;
    double soMauDat = dienTichKhuDat / FEET_VUONG_MOI_MAU;

    cout << "So mau dat tren khu dat la: " << soMauDat << " mau" << endl;
    return 0;
}
