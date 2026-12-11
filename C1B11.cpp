#include <iostream>
using namespace std;

int main()
{
    // B1: Khai bao bien
    double tankCapacity, cityMPG, highwayMPG;
    double cityDistance, highwayDistance;

    // B2: Gan dung tich binh xang
    tankCapacity = 20;

    // B3: Gan so dam di duoc moi gallon trong thanh pho
    cityMPG = 23.5;

    // B4: Gan so dam di duoc moi gallon tren duong cao toc
    highwayMPG = 28.9;

    // B5: Tinh quang duong di duoc trong thanh pho
    cityDistance = tankCapacity * cityMPG;

    // B6: Tinh quang duong di duoc tren duong cao toc
    highwayDistance = tankCapacity * highwayMPG;

    // B7: Xuat ket qua ra man hinh
    cout << "Distance in city: " << cityDistance << " miles" << endl;
    cout << "Distance on highway: " << highwayDistance << " miles" << endl;

    return 0;
}