#include <iostream>
using namespace std;

int main()
{
    // B1: Khai bao bien
    double mealCost, taxRate, tipRate;
    double tax, subtotal, tip, totalBill;

    // B2: Gan gia tri cho cac bien
    mealCost = 88.67;
    taxRate = 0.0675;
    tipRate = 0.20;

    // B3: Tinh tien thue
    tax = mealCost * taxRate;

    // B4: Tinh tong tien sau thue
    subtotal = mealCost + tax;

    // B5: Tinh tien tip
    tip = subtotal * tipRate;

    // B6: Tinh tong hoa don
    totalBill = subtotal + tip;

    // B7: Xuat ket qua ra man hinh
    cout << "Meal cost: " << mealCost << " USD" << endl;
    cout << "Tax: " << tax << " USD" << endl;
    cout << "Tip: " << tip << " USD" << endl;
    cout << "Total bill: " << totalBill << " USD" << endl;

    return 0;
}