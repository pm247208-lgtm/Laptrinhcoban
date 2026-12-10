#include <iostream>
using namespace std;

int main()
{
    // B1: Khai bao bien
    double item1, item2, item3, item4, item5;
    double taxRate, subtotal, salesTax, total;

    // B2: Gan gia tri cho 5 mon hang
    item1 = 15.59;
    item2 = 24.59;
    item3 = 6.59;
    item4 = 12.59;
    item5 = 3.59;

    // B3: Gan ty le thue ban hang
    taxRate = 0.07;

    // B4: Tinh tong tien tam tinh
    subtotal = item1 + item2 + item3 + item4 + item5;

    // B5: Tinh tien thue ban hang
    salesTax = subtotal * taxRate;

    // B6: Tinh tong tien phai thanh toan
    total = subtotal + salesTax;

    // B7: Xuat ket qua ra man hinh
    cout << "Item 1: " << item1 << " USD" << endl;
    cout << "Item 2: " << item2 << " USD" << endl;
    cout << "Item 3: " << item3 << " USD" << endl;
    cout << "Item 4: " << item4 << " USD" << endl;
    cout << "Item 5: " << item5 << " USD" << endl;
    cout << "Subtotal: " << subtotal << " USD" << endl;
    cout << "Sales tax: " << salesTax << " USD" << endl;
    cout << "Total: " << total << " USD" << endl;

    return 0;
}