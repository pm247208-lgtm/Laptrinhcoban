#include <iostream>
using namespace std;

int main()
{
    // B1: Khai bao bien
    double num1, num2, num3, num4, num5;
    double sum, average;

    // B2: Gan gia tri cho cac bien
    num1 = 28;
    num2 = 32;
    num3 = 37;
    num4 = 24;
    num5 = 33;

    // B3: Tinh tong 5 so
    sum = num1 + num2 + num3 + num4 + num5;

    // B4: Tinh gia tri trung binh
    average = sum / 5;

    // B5: Xuat ket qua ra man hinh
    cout << "Gia tri trung binh la: " << average << endl;

    return 0;
}