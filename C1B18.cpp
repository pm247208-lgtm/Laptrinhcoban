#include <iostream>
using namespace std;

int main()
{
    // B1: Khai bao bien
    int totalCustomers;
    double energyDrinkRate, orangeFlavorRate;
    double energyDrinkCustomers, orangeFlavorCustomers;

    // B2: Gan tong so khach hang
    totalCustomers = 16500;

    // B3: Gan ty le mua nuoc tang luc
    energyDrinkRate = 0.15;

    // B4: Gan ty le thich vi cam
    orangeFlavorRate = 0.58;

    // B5: Tinh so khach hang mua nuoc tang luc
    energyDrinkCustomers = totalCustomers * energyDrinkRate;

    // B6: Tinh so khach hang thich vi cam
    orangeFlavorCustomers = energyDrinkCustomers * orangeFlavorRate;

    // B7: Xuat ket qua ra man hinh
    cout << "Customers who buy energy drinks: "
         << energyDrinkCustomers << endl;

    cout << "Customers who prefer orange flavor: "
         << orangeFlavorCustomers << endl;

    return 0;
}