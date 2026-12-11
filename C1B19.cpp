#include <iostream>
using namespace std;

int main()
{
    // B1: Khai bao bien
    double newYork, denver, phoenix;
    double increaseRate;
    double newYorkNew, denverNew, phoenixNew;

    // B2: Gan nhiet do ban dau
    newYork = 85;
    denver = 88;
    phoenix = 106;

    // B3: Gan ty le tang nhiet do
    increaseRate = 0.02;

    // B4: Tinh nhiet do moi cua New York
    newYorkNew = newYork * (1 + increaseRate);

    // B5: Tinh nhiet do moi cua Denver
    denverNew = denver * (1 + increaseRate);

    // B6: Tinh nhiet do moi cua Phoenix
    phoenixNew = phoenix * (1 + increaseRate);

    // B7: Xuat ket qua ra man hinh
    cout << "New York City: " << newYorkNew << " F" << endl;
    cout << "Denver: " << denverNew << " F" << endl;
    cout << "Phoenix: " << phoenixNew << " F" << endl;

    return 0;
}