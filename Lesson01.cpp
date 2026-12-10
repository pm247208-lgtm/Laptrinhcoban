#include <iostream>
using namespace std;//standart
int main(){
    //1. Nhập / Xuất dữ liệu (Input / Output)
    //1.1 Xuất dữ liệu
    //Cú pháp: cout<<"text";
    cout<<"Pham Binh Minh"<<endl;
    cout<<"CNTT 20-02";
    cout<<"\n2071020129";
    //1.2 Nhập dữ liệu
    //Cú pháp: cin>>variable;
    //Variable - Biến - dùng để chứa dữ liệu
    // cout<<"\nInput Gender: ";
    // int gender;
    // cin>>gender;
    // cout<<"Your gender "<<gender;
    //2. Variables - Biến :Lưu trữ giá trị 
    //hỗ trợ tính toán trong chương trình 
    //2.1. Khai báo biến 
    //Cú pháp: kiểu_dữ_liệu tên_biến;
    int number = 100;//Integer - int - số nguyên 
    float PT = 3.14;// Số thực
    double percent = 0.55;//Số thực
    char bloodType = '0';//Character - ký tự 
    bool isStudent = true;//Boolean - Luận lý 
    bool isMember = 1;//Boo lean - Luận lý 
    /*
    Quy tắc đặt tên biến :
    - Tên biến không chữa ký tự đặc biệt 
    - Không bắt đầu bằng 1 chữ số 
    - Không sử sử dụng khoảng trắng 
    - Phân biệt chữ hoa và trữ thường 
    - Tên biến không được giống nhau 
    */

   //3.Toán tử toán học (math Operators)
   int a, b;
   cout<<"\nNhap a: ";
   cin>>a;
   cout<<"\nNhap b: ";
   cin>>b;
   cout<< "a + b = "<<a + b<<endl;
   cout<< "a - b = "<<a - b<<endl;
   cout<< "a * b = "<<a * b<<endl;
   cout<< "a / b = "<<(float)a / b<<endl;
   cout<< "a % b = "<<a % b<<endl;
   return 0;
}
