#include <iostream>
using namespace std;

int getStartsize();
double getAnnualb();
double getAnnuald();
int numYear();
void calculation(int&, double&, double&, int&);

int main()
{
    int s, year;
    double b, d;

    s = getStartsize();
    b = getAnnualb();
    d = getAnnuald();
    year = numYear();
    calculation(s, b, d, year);
    return 0;
}

int getStartsize()
{ 
    int population;    
    cout << "Enter size of population (Minimum 2): ";
    cin >> population;
    while (population < 2)
    {
        cout << "Invalid Population." << endl;
        cout << "Enter size of population (Minimum 2): ";
        cin >> population;
    }
    return population;
}

double getAnnualb()
{ 
    double b;
    cout << "Enter approximate number of births (Annually): ";
    cin >> b;
    while (b < 0)
    {
        cout << "Invalid number of births. Enter 0 or greater: ";
        cin >> b;
    }
    return b;
}
   
double getAnnuald()
{ 
    double d;
    cout << "Enter approximate number of deaths (Annually): ";
    cin >> d;
    while (d < 0)
    {
        cout << "Invalid number of deaths. Enter 0 or greater: ";
        cin >> d;
    }
    return d;
}

int numYear()
{  
    int year;
    cout << "Enter number of projected years (Minimum 1): ";
    cin >> year;
    while (year < 1)
    { 
        cout << "Invalid Year." << endl;
        cout << "Enter number of projected years (Minimum 1): ";
        cin >> year;
    }
    return year;
}

void calculation(int& s, double& b, double& d, int& year)
{   
    int n;
    for (int i = 1; i <= year; i++)
    {
        n = static_cast<int>(s * ((1 + b / s) * (1 - d / s)));
        cout << "Projected population for Year " << i << " is " << n << endl;
        s = n;
    }
}
