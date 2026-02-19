#include<iostream>


    //cout<<"this is tut 9";
    //int age;
    //cout<<"tell me your age : ";
    //cin>>age;
    //if ((age<18)  && (age>0)){
    //    cout<<"you cannot come to party "<<endl;
    //}
    //else if (age==18){
    //    cout<<"u will get teen pass"<<endl;
    //}
//else 
    //    cout<<"u can come to the party and enjoy"<<endl;
    //}
using namespace  std;
int main(){
    int age;
    cin>>age;
    cout<<"tell me your age";
    switch(age)
    
    {
        case 18:
        cout<<"you are 18"<<endl;
        break;
        case 55:
        cout<<"you are 55"<<endl;
        break;
        case 5:
        cout<<"you are 5"<<endl;
        break;
        default:
        cout<<"no switch cases"<<endl; 
        break;
    } 
    cout<<"done with switch cases";
} 