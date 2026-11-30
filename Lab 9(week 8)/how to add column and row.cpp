#include <iostream>
#include <cstring>
using namespace std;
int main(){
   /* int a[4]={1,2,3,4};
    const int size =4;
    int b[size];
   int b[4]={7};
    char c[]="ok";
    cout<< sizeof(c) <<endl;
    int bil=strlen(c);
    int count=sizeof(a)/sizeof(a[0]);
    //cout<<sizeof(a)<<endl;
    for (int i=0; i<bil; i++)
  //  cout<<b[i]<<" ";
   // cout<<a[i]<<" ";
   cout<< c[i]<<" ";
    cout<<"selesai";*/
    int d[3][4]={{1,2,3,4},
                  {10,20,30,40},
                  {100,200,300,400}};
    
    
    for (int c=0; c<3; c++){
    int row=0;  
        for (int r=0; r<4; r++ )
         row= row + d[c][r];
     cout<<"row "<<c+1<< " total is = "<< row<<endl;
   
    }
    cout<<endl;
   
    for (int r=0;r<4;r++){
        int column=0;
        for (int c=0; c<3;c++)
        column=column + d[c][r];
        cout<<"column "<<r+1<< " total is= "<<column<<endl;
    }
    
    
      
return 0;    
}
