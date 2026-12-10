#include <iostream>
using namespace std;

int main()
{
    // B1: Khai bao bien
    double payAmount, annualPay;
    int payPeriods;

    // B2: Gan tien luong moi ky
    payAmount = 2200;

    // B3: Gan so ky nhan luong trong nam
    payPeriods = 26;

    // B4: Tinh tong tien luong hang nam
    annualPay = payAmount * payPeriods;

    // B5: Xuat ket qua ra man hinh
    cout << "Annual pay: " << annualPay << " USD" << endl;

    return 0;
}