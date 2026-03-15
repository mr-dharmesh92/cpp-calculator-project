#include<iostream>
using namespace std;
int main()
{
    double a, b;
    char operation;

    cout<<"enter the first value: ";
    cin>>a;
    cout<<"enter the second value: ";
    cin>>b;
    cout<<"enter the operation to perform (+,-,*,/,%): ";
    cin>>operation;
    if (operation=='+')
    {
        cout<<" sum = "<< a+b <<endl;
    }
    else if (operation=='-')
    {
        cout<<"sub = "<<a-b<<endl;
    }
    else if (operation=='*')
    {
        cout<<"mul = "<<a*b<<endl;
    }
    else if (operation=='/')
    {
        if (b!=0)
            cout<<"div = " << a/b << endl;
        else
            cout<<"divison not possible because your second value is zero 0 " << endl;
    }
    else if (operation=='%')
    {
        int x = (int)a;
        int y = (int)b;
        if(b!=0)
            cout<<"mod = "<<x%y<<endl;
        else
            cout<<"your second value is 0"<<endl;
    }
    else
        cout<<"your operation not valid";
    return 0;
}