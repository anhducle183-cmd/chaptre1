#include <iostream>
using namespace std;

int main() {
    const double DO_PHU_SON = 340.0; // feet vuong / gallon
    double chieuCao = 6.0;
    double chieuDai = 100.0;
    int soLopSon = 2;

    double tongDienTichCanSon = chieuCao * chieuDai * soLopSon;
    double soGallonCanThiet = tongDienTichCanSon / DO_PHU_SON;

    cout << "So gallon son can thiet xap xi: " << soGallonCanThiet << " gallon" << endl;
    return 0;
}
