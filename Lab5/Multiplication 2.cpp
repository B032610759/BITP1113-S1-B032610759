#include <iostream>
#include <ctime>
#include <cstdlib>
using namespace std;
int main()
{
    int number1, number2, userAnswer, actualAnswer, count=0;
    char choice;
    do{srand(time(0));
    if (count>=1)
    cout<<endl;
    
    number1 =rand()% 10 + 1;
    number2 = rand()% 10 +1 ;
    
    cout<< "What is the answer of: ";
    cout<< number1<<" X "<< number2<<"? : ";
    cin>> userAnswer;
    
    actualAnswer= number1 * number2;
    if (userAnswer==actualAnswer)
        cout<<"Congratulation";
    else 
        cout<<"The correct answer is "<<actualAnswer;
        
    cout<< "\n Do you want to continue?(Y|N) :";
    count ++;
    cin>> choice;} while (choice =='Y'|| choice == 'y');
        
    return 0;
}