#include<iostream>
using namespace std;
int sum(int a, int b){
    int c =a+b;
    return c;
}
//thiis will not swap the contents
void swap(int a, int b){
    int temp=a;
    a=b;
    b=temp;
}
//so we have swap using the pointers this is callby reference
void swappointer(int *a, int *b){
    int temp=*a;
    *a=*b;
    *b=temp;
}    
//so we have swap using the c++ variable reference method
//int & 
void swappointervar(int &a, int &b){
    int temp=a;
    a=b;
    b=temp;
    
    
}

int main(){
    int a=4,b=6;
    cout<<"the value of a is "<<a<<" the value of b is "<<b<<endl;
    //swap(a,b);
    //swappointer(&a,&b);
    //swappointervar(a,b) =555;
    swappointervar(a,b);
    cout<<"the value of a is "<<a<<" the value of b is "<<b<<endl;
    return 0;
}