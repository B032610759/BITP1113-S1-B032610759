#include <iostream>
#include <iomanip>
using namespace std;
void printDesign();
int Score();
double avg(double totalscore);
void decidegrade(double grade);
int main()
{ int score;
  double average;
  char grade;
  printDesign();
  score= Score();
  average= avg(score);
  decidegrade(average);
}

void printDesign()
{   
    cout<<"Find average for 5 Scores"<<endl;
    cout<<setfill('-')<<setw(30)<<"";
    cout<<endl<<setfill('-')<<setw(30)<<"";
}
int Score()
{
    int totalscore=0, score;
    int i=1;
    while (i<6)
    {cout<< "\nEnter your score: ";
    cin>> score;
    if (score<0 || score>100)
       {i=i;
        cout<<"!!! INVALID SCORE";
            }
    else
    {totalscore= totalscore+score;
     i++;
    }
    } 
    return totalscore;
    
}

double avg(double totalscore)
{   double avg=0;
    avg=totalscore/5.0;
  cout<<"The average score is: "<<avg;
    return avg;
}
void decidegrade(double grade)
{ char finalgrade;
  double average;
      if (grade>79)
          cout<<"\nThe average grade is: A";
      else if (grade>=65 && grade<=79)
          cout<<"\nThe average grade is: B";
      else if (grade>=50 && grade<=64)
          cout<<"\nThe average grade is: C";
      else if (grade>=40 && grade<=49)
          cout<<"The average grade is: D";
      else
          cout<<"\nThe average grade is: F";
  
}
