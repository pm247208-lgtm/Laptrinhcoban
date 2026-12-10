#include <iostream>
using namespace std;

int main()
{
    // B1: Khai bao bien
    double gallons, miles, mpg;

    // B2: Gan so gallon xang
    gallons = 15;

    // B3: Gan quang duong xe di duoc
    miles = 375;

    // B4: Tinh so dam tren moi gallon
    mpg = miles / gallons;

    // B5: Xuat ket qua ra man hinh
    cout << "Miles per gallon: " << mpg << endl;

    return 0;
}