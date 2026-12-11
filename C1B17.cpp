#include <iostream>
using namespace std;

int main()
{
    // B1: Khai bao bien
    int numberOfShares;
    double pricePerShare, commissionRate;
    double stockPayment, commission, totalPayment;

    // B2: Gan so luong co phieu
    numberOfShares = 750;

    // B3: Gan gia moi co phieu
    pricePerShare = 35.00;

    // B4: Gan ty le hoa hong
    commissionRate = 0.02;

    // B5: Tinh tien mua co phieu
    stockPayment = numberOfShares * pricePerShare;

    // B6: Tinh tien hoa hong
    commission = stockPayment * commissionRate;

    // B7: Tinh tong tien thanh toan
    totalPayment = stockPayment + commission;

    // B8: Xuat ket qua ra man hinh
    cout << "Stock payment: $" << stockPayment << endl;
    cout << "Commission: $" << commission << endl;
    cout << "Total payment: $" << totalPayment << endl;

    return 0;
}