#include <iostream>
using namespace std;
void computerWorkDays(bool, int,int);
int getInput(int&);
bool isLeap(int year);
//int getHoliday();

int main()
{ 
  int year, holiday;
  year= getInput(holiday);
  bool status;
  //holiday = getHoliday();
  status =isLeap(year);
  computerWorkDays(status,year,holiday);
  return 0;
}


int getInput(int& numberOfHolidays)
{
  int year;
  cout<<"Enter year: ";
  cin>> year;   
  cout<<"Enter number of national holidays: ";
  cin>>numberOfHolidays;
  return year;
}

bool isLeap(int year)
{ 
    bool status;
    if (year%4==0)
      status = true;
    else
      status = false;
    return status;
}

void computerWorkDays(bool status, int year, int holiday)
{
    cout<<"Working days for "<<year<<" is ";
    if (status==true)
       cout<<366-52*2-holiday;
    else
       cout<<365-52*2-holiday;
    cout<<endl;
    return;
}   
/*int getHoliday()
{    int holiday;
     cout<<"Enter number of national holidays: ";
     cin>> holiday;
     return holiday;
}
*/
