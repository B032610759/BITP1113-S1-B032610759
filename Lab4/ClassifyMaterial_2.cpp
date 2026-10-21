#include <iostream>
using namespace std;
int main()
{
    double length;
    int type;
    cout<< "Enter the rejected length (cm) : ";
    cin>>length;
    
    if (length>0){
        if (length<=30){
        cout<< "Approved to export.\n";
        type=1;}
        else if (length>30 && length<=50){
        type=2;
        cout<<"Repair material.\n";}
        else if (length>50 && length<=70){
        type=3;
        cout<<"Open selling.\n";}
        else{
        cout<<"Recycle to community.\n";
        type=4;}
}
    else
       cout<<"Invalid length.\n";
       
       switch(type){
        case 1: cout<<"Type 1";break;
        case 2: cout<<"Type 2";break;
        case 3: cout<<"Type 3";break;
        case 4: cout<<"Type 4";break;
       }
    return 0;
}