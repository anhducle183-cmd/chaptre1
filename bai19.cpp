#include <iostream>
using namespace std;

int main() {
    const double MUC_TANG = 0.02;
    double nyc = 85.0 * (1.0 + MUC_TANG);
    double denver = 88.0 * (1.0 + MUC_TANG);
    double phoenix = 106.0 * (1.0 + MUC_TANG);

    cout << "Nhiet do thang 7 moi tai New York City: " << nyc << " do F" << endl;
    cout << "Nhiet do thang 7 moi tai Denver: " << denver << " do F" << endl;
    cout << "Nhiet do thang 7 moi tai Phoenix: " << phoenix << " do F" << endl;
    return 0;
}
