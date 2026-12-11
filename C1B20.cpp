#include <iostream>
using namespace std;

int main()
{
    // B1: Khai bao bien
    double paintCoverage, fenceHeight, fenceLength;
    double numberOfCoats, fenceArea;
    double totalArea, gallonsOfPaint;

    // B2: Gan kha nang phu cua son
    paintCoverage = 340;

    // B3: Gan chieu cao hang rao
    fenceHeight = 6;

    // B4: Gan chieu dai hang rao
    fenceLength = 100;

    // B5: Gan so lop son
    numberOfCoats = 2;

    // B6: Tinh dien tich hang rao
    fenceArea = fenceHeight * fenceLength;

    // B7: Tinh tong dien tich can son
    totalArea = fenceArea * numberOfCoats;

    // B8: Tinh so gallon son can thiet
    gallonsOfPaint = totalArea / paintCoverage;

    // B9: Xuat ket qua ra man hinh
    cout << "Gallons of paint needed: "
         << gallonsOfPaint << endl;

    return 0;
}