#include <iostream>
using namespace std;

int main()
{
    // B1: Khai bao bien
    char charType;
    int intType;
    float floatType;
    double doubleType;

    // B2 va B3: Xac dinh va xuat kich thuoc cac kieu du lieu
    cout << "Size of char: " << sizeof(charType) << " bytes" << endl;
    cout << "Size of int: " << sizeof(intType) << " bytes" << endl;
    cout << "Size of float: " << sizeof(floatType) << " bytes" << endl;
    cout << "Size of double: " << sizeof(doubleType) << " bytes" << endl;

    return 0;
}