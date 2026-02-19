#include<iostream>
using namespace std;

int main(){
    int age;
    cout<<"enter your age: "<<endl;
    cin>>age;

    switch(age){
        case 18:
           cout<<"ur age is 18"<<endl;
        break;
        case 36:
           cout<<"ur age is twice the above of self"<<endl;
        break;

        default:
           cout<<"ur age is not suitable"<<endl;
        break;
    }
    cout<<"done with cases";
}