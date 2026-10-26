#include <iostream>
using namespace std;
int main()
{
    //This is flag-controlled
    bool found = false;
    char letter;
    while (!found)
    {

    cin>>letter;
    if (letter=='x'|| letter =='X')
    found = true;


    }
    cout<< "\nThe letter x was found";



    //This is user controlled
    char answer='y';
    int score, total=0;
    while (answer =='y' || answer=='Y')
    {
        cout<< "Enter you score: ";
        cin>>score;
        cout<< "Continue to add score?(y/n): ";
        total = total + score;
      cin>>answer;}
    cout<<"Your final score is: "<<total;
   
    
    
    
//This is end of input controlled    
int sum = 0, n;
    while (cin >> n)
        sum += n;
    cout << "Sum: " << sum;
    return 0;
}
