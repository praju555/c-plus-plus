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
       

}