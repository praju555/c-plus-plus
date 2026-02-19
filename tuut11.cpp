#include<iostream>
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
