#include <iostream>
using namespace std;

int main()
{
    // B1: Khai bao bien
    double landArea, oneAcre, numberOfAcres;

    // B2: Gan dien tich khu dat
    landArea = 391876;

    // B3: Gan dien tich mot mau dat
    oneAcre = 43560;

    // B4: Tinh so mau dat
    numberOfAcres = landArea / oneAcre;

    // B5: Xuat ket qua ra man hinh
    cout << "Number of acres: " << numberOfAcres << endl;

    return 0;
}