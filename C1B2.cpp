#include <iostream>
using namespace std;

int main()
{
    // B1: Khai bao bien
    double totalSales, percent, eastCoastSales;

    // B2: Gan tong doanh thu cong ty
    totalSales = 8600000;

    // B3: Gan ty le doanh thu
    percent = 0.58;

    // B4: Tinh doanh thu phong Sale The East Coast
    eastCoastSales = totalSales * percent;

    // B5: Xuat ket qua ra man hinh
    cout << "Doanh thu phong Sale The East Coast la: "
         << eastCoastSales << " USD" << endl;

    return 0;
}