#include <iostream>
using namespace std;

int main()
{
    // B1: Khai bao bien
    double cost, profitRate, profit, sellingPrice;

    // B2: Gan gia von cua bo mach
    cost = 14.95;

    // B3: Gan ty le loi nhuan
    profitRate = 0.35;

    // B4: Tinh tien loi nhuan
    profit = cost * profitRate;

    // B5: Tinh gia ban cua bo mach
    sellingPrice = cost + profit;

    // B6: Xuat ket qua ra man hinh
    cout << "Selling price: " << sellingPrice << " USD" << endl;

    return 0;
}