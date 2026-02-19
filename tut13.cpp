#include<iostream>
using namespace std;
int main(){
    int marks[4] = {5, 15, 25, 35};
    int mathMarks[] = {55, 155 ,255 ,355};
    //cout<<marks[0]<<endl;
    //cout<<marks[1]<<endl;
    //cout<<marks[2]<<endl;
    //cout<<marks[3]<<endl;
    //cout<<endl;
    //cout<<endl;
    //mathMarks[1]=32;
    //mathMarks[2]=322;
    //cout<<mathMarks[0]<<endl;
    //cout<<mathMarks[1]<<endl;
    //cout<<mathMarks[2]<<endl;
    //cout<<mathMarks[3]<<endl;
    //cout<<"these are marks "<<endl;    
    //for (int i = 0; i < 4; i++)
    //{
    //    cout<<"the marks of the individual"<<i<<" is : "<<marks[i]<<endl;
    //}
    //
    //cout<<"these are math marks"<<endl;    
    //for (int i = 0; i < 4; i++)
    //{
    //    cout<<"the marks of the individual"<<i<<" is : "<<mathMarks[i]<<endl;
    //}
//
    //
    //int i=0;
    // while (i<4)
    // {
    //    cout<<"the rks of the individual "<<i<<" is : "<<mathMarks[i]<<endl;
    //    i++; 
    //    
    // }
    // 
    // do
    // {
    //    cout<<"the mrks of the individual "<<i<<" is : "<<mathMarks[i]<<endl;
    //    i++; 
    // } while (i<=3);
    // pointers and array
    int* p=marks;
    //cout<<"the value of marks[0] is "<<(*p)<<endl;
    //cout<<"the value of marks[1] is "<<*(p+1)<<endl;
    //cout<<"the value of marks[2] is "<<*(p+2)<<endl;
    cout<<*p<<endl;

    cout<<(*p++)<<endl;
    cout<<(*++p)<<endl;
    return 0;
}