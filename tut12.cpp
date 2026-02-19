#include<iostream>
using namespace std;
int main(){
     int a=3;
     int c=12; 
     int e=13;
    //& used for address of the variable
     int* b=&a;
     int* d=&c;
     int* f=&e;

     cout<<b<<endl;
     cout<<&a<<endl;
     cout<<d<<endl;
     // * is used to get the value of the variable used
     
     cout<<*d<<endl;
     cout<<*b<<endl;

    int** h=&b;
    cout<<"the value of the value is  "<<&h<<endl;

    int*** j=&h;
    cout<<"the value of the value is value  "<<&j<<endl;
    return 0;
}