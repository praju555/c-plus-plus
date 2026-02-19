#include<iostream>
using namespace std;
int sum(int ,int);
void g();
int main(){
    //actual parameters
    int num1;
    int num2;
    cout<<"enter the number for num 1 : "<<endl;
    cin>>num1;    
    cout<<"enter the number for num 2 : "<<endl;
    cin>>num2;
    cout<<"The sum value is : "<<endl;
    cout<<sum(num1,num2)<<endl;
    g();
    return 0;
}
int sum(int a,int b){
    //formal parameters
    int c = a+b;
    return c;
}
void g(){
    cout<<"Namaskar";

}