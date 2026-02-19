#include<iostream>
#include<iomanip>
using namespace std;
int main(){
    cout<<setw(6) << 42;
    return 0;
}
#include<iostream>

using namespace std;

int main(){
    int a=41;
    int b=54;
    cout<<"this is number for a is "<<a<<" and for b is " <<b;
    return 0;
}
#include <iostream>
using namespace std;

int main()
{
    int num1, num2;
    cout<<"Enter the value of num1:\n";/*<< is insertion ooerator and >> exctraction operator*/
    cin>>num1;

   
    cout<<"Enter the value of num2:\n";/*<< is insertion ooerator and >> exctraction operator*/
    cin>>num2;
    
    cout<<"The value of the sum is ";
    cout<< num1+num2;
     return 0;

}
#include <iostream>

using namespace std;

int main()
{
    int a=5;
    int b=4;
    // arithmetic operators
    cout<<"the value of a + b is "<<a+b<<endl;
    cout<<"the value of a - b is "<<a-b<<endl;
    cout<<"the value of a * b is "<<a*b<<endl;
    cout<<"the value of a / b is "<<a/b<<endl;
    cout<<"the value of a % b is "<<a%b<<endl;
    cout<<"the value of a ++  is "<<a++<<endl;
    cout<<a;
    cout<<"the value of a --  is "<<a--<<endl;
    cout<<"the value of ++a   is "<<++a<<endl;
    cout<<"the value of --a   is "<<--a<<endl;
   

    //comparison  operators
    cout<<"the Value of a==b is"<<(a==b)<<endl;
    cout<<"the Value of a!=b is"<<(a!=b)<<endl;
    cout<<"the Value of a<=b is"<<(a<=b)<<endl;
    cout<<"the Value of a>=b is"<<(a>=b)<<endl;
    cout<<"the Value of a<b is"<<(a<b)<<endl;
    cout<<"the Value of a>b is"<<(a>b)<<endl;

    return 0;
}
#include <iostream>

using namespace std;

int main()
{
    int a,b,c;
    cout<<"enter the value of a : ";
    cin>>a;
    cout<<"enter the value of b :";
    cin>>b;

    c = a+b;

    cout<<"The Value of C is :"<<c;
    
    
}
#include<iostream>

using namespace std;
int main(){
    /*loops
    types of loops
    1 for loop
    2 while loop
    3 do while loop
    */
   /*
   for loop syntax
   for(initialization,condition,updation)
   */
    //for (int i=0; i<=40 ;i++)
    //{
    //    cout<<i<<endl;
    //    
    //}
    /* while loop while(condition):
    statement
    */
    //int i=1;
    //while(i<=55){
    //    cout<<i<<endl;
    //    i++;
    //}   
    //return 0;
    /*do while loop
    do{
    statement
    }while(cond );
    */
   //int i=1;
   // do{
   //     cout<<i<<endl;
   //     i++;
   // 
   // }while(false);
   // 
   int mathMarks[] = {55, 155 ,255 ,355};
   int i=1;
   while (i<5)
     {
        cout<<"the rks of the individual "<<i<<" is : "<<mathMarks[i]<<endl;
        i++;
        
     }
   do
     {
        cout<<"the mrs of the individual "<<i<<" is : "<<mathMarks[i]<<endl;
        i++; 
        
     } while (i<1);
       

}#include<iostream>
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
}#include<iostream>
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
}#include<iostream>
#include<string>

using namespace std;

/*struct car{
    string model;
    string color;
    float price;
    float discount;
    float diwalioffer;
    float finalprice;
};


int main(){
    struct car bmw;
    bmw.model = "s1000rr";
    bmw.color = "blue";
    bmw.price = 3600000;
    bmw.discount = 3550000;
    bmw.diwalioffer = 50000;
    bmw.finalprice = 3500000;
    cout<<"model : "<<bmw.model<<endl;
    cout<<"color : "<<bmw.color<<endl;
    cout<<"price: "<<bmw.price<<endl;
    cout<<"dicount: "<<bmw.discount<<endl;
    cout<<"diwali offer: "<<bmw.diwalioffer<<endl;
    cout<<""<<bmw.finalprice<<endl;
    return 0;
}*/

union car{
    int bmw ;
    char audi;
    float benz ;
};

int main(){
    union car m1;
    m1.bmw=55;
    //m1.audi='q';
    //m1.benz=3.3; 
cout<<m1.bmw;


};

/*int main(){
    enum Meal{breakfast,lunch,dinner};
    Meal m1=dinner;
    cout<<m1;

}*/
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

}#include<iostream>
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
}#include<iostream>
using namespace std;
inline int product(int a,int b){
    return a*b;
}
int main(){
    int a,b;
    cout<<"enter the value of a and b "<<endl;
    cin>>a>>b;
    cout<<"the product of a and b is "<<product(a,b)<<endl;
    cout<<"the product of a and b is "<<product(a,b)<<endl;
    cout<<"the product of a and b is "<<product(a,b)<<endl;
   
    return 0;
}#include<iostream>

using namespace std;
int c=55;

int main(){
    //int a, b, c;
    //cout<<"Enter the value of a:"<<endl;
    //cin>>a;
    //cout<<"Enter the value of b:"<<endl;
    //cin>>b;
    //c=a+b;
    //cout<<"the value of c is :"<<c<<endl;
    //cout<<"the value of global c is"<<::c;

    //int x=266;
    //int & y = x;
    //cout<<x;
    //cout<<y;
    
    int a=454.34;
    cout<<"the value is "<<int(a);

    return 0;
}#include<iostream>
using namespace std;
#include<iomanip>

int main(){
    //manipulators
//    int a=12, b=1, c=1234 ;
//    cout<<"the value of a is: "<<a<<endl;
//    cout<<"the value of b is: "<<b<<endl;
//    cout<<"the value of c is: "<<c<<endl;
//    cout<<"the value of a is: "<<setw(8)<<a<<endl;
//    cout<<"the value of b is: "<<setw(5)<<b<<endl;
//    cout<<"the value of c is: "<<setw(5)<<c<<endl;
    
//precedence
int a=4,b=5;
int c=(((a*45)+b*55)-24);
cout<<c; 
return 0;
}#include<iostream>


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
} #include<iostream>
using namespace std;
int main(){
    
for(int i=0;i<20;i++){
        if(i==2)
        continue;
        else if(i==6)
        continue;
        cout<<i<<endl;
        if(i==13)
        break;
    }
    
    return 0;
}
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