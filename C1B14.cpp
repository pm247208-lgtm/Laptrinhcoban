#include <iostream>
#include <string>
using namespace std;

int main()
{
    // B1: Khai bao bien
    string name, address, phone, major;

    // B2: Gan gia tri cho cac bien
    name = "Pham Binh Minh";
    address = "Thanh Hoa";
    phone = "0334465294";
    major = "Cong nghe thong tin";

    // B3: Xuat tat ca thong tin bang mot cau lenh cout
    cout << "Name: " << name << "\n"
         << "Address: " << address << "\n"
         << "Phone: " << phone << "\n"
         << "Major: " << major << endl;

    return 0;
}