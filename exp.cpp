#include<iostream>
using namespace std;
int main(){
    int marks[] = {55, 155 ,255 ,355};
    int* p=marks;
    //cout<<"the value of marks[0] is "<<(*p)<<endl;
    //cout<<"the value of marks[1] is "<<*(p+1)<<endl;
    //cout<<"the value of marks[2] is "<<*(p+2)<<endl;
    cout<<*p<<endl;

    cout<<*(p++)<<endl;
    cout<<*(p++)<<endl;
    return 0;
    
}