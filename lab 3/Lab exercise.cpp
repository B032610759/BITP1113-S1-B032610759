#include <iostream>
#include <iomanip>
#include <cmath>
using namespace std;
int main()
{
    int a,b,c;
    double d;
    cout<<"Enter a: ";
    cin>>a;
    cout<<"Enter b: ";
    cin>>b;
    cout<<"Enter c: ";
    cin>>c;
    d=((-b)+(sqrt(pow(b,2)-(4*a*c))))/(2*a);
    cout<<setprecision(2)<<"Value of d= "<<d;

    
    return 0;
    
}  