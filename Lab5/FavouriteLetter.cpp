#include <iostream>
#include <ctime>
#include <cstdlib>
using namespace std;
int main()
{
  
   char letter;
   int row, column,keep=1, count=0;
   while (keep==1){
   if (count>0)
       cout<<endl;
   cout<<"Enter your favourite letter: ";
   cin>> letter;
   cout<<"Enter the row number: ";
   cin>>row;
   if (row==0){
    cout<<"Program terminated";
       exit(0);}
   
   do{
       cout<<"Enter the column number (column>=row): ";
       cin>>column;
       if (column==0){
       cout<<"Program terminated";
       exit(0);}
   } while (column<row);
   count++;
   int columnrep=column;
   for (int r=row; r>0; r--)
   {
        for (int c=columnrep; c>0; c--)
        cout<<letter;
      
        cout<<endl;
        columnrep--;
   } 
   }
    return 0;
}