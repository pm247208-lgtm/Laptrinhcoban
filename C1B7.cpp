#include <iostream>
using namespace std;

int main()
{
    // B1: Khai bao bien
    double seaLevelRate, rise5, rise7, rise10;
    int years1, years2, years3;

    // B2: Gan muc nuoc bien dang moi nam
    seaLevelRate = 1.5;

    // B3: Gan so nam
    years1 = 5;
    years2 = 7;
    years3 = 10;

    // B4: Tinh muc nuoc bien dang sau 5 nam
    rise5 = seaLevelRate * years1;

    // B5: Tinh muc nuoc bien dang sau 7 nam
    rise7 = seaLevelRate * years2;

    // B6: Tinh muc nuoc bien dang sau 10 nam
    rise10 = seaLevelRate * years3;

    // B7: Xuat ket qua ra man hinh
    cout << "After 5 years: " << rise5 << " mm" << endl;
    cout << "After 7 years: " << rise7 << " mm" << endl;
    cout << "After 10 years: " << rise10 << " mm" << endl;

    return 0;
}