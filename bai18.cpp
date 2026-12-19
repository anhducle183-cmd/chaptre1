#include <iostream>
using namespace std;

int main() {
    int tongKhaoSat = 16500;
    int khachMuaNuocTangLuc = tongKhaoSat * 0.15;
    int khachThichViCam = khachMuaNuocTangLuc * 0.58;

    cout << "So khach hang mua nuoc tang luc moi tuan: " << khachMuaNuocTangLuc << endl;
    cout << "So khach hang thich nuoc tang luc vi cam: " << khachThichViCam << endl;
    return 0;
}
