#include<iostream>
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
int main(){
    
    return 0;
}
