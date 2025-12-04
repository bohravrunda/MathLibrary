#include <iostream>
using namespace std;
extern "C" int Add(int a,int b);
extern "C" int Subtract(int a,int b);
extern "C" int Multiply(int a,int b);
extern "C" double Divide(int a,int b);

int main()
{
    int num1,num2;
    cout<<"enter no. 1 : ";
    cin>>num1;
    cout<<"enter no. 2 : ";
    cin>>num2;
    cout<<"Add() = "<<Add(num1,num2)<<endl;
    cout<<"Subtract() = "<<Subtract(num1,num2)<<endl;
    cout<<"Multiply() = "<<Multiply(num1,num2)<<endl;
    cout<<"Divide() = "<<Divide(num1,num2)<<endl;

    return 0;
}