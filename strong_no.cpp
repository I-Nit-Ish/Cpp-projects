#include<iostream>
#include<math.h>
#include<string.h>
using namespace std;
/*int factorial(int n){
    int facto=1; 
    for(int i=1; i<=n; i++){
        facto*=i; 
    }
    return facto; 
}*/
int factorial(int n){
    if(n==1)
    return n; 

    else
    return factorial(n-1)*n; 

}
int strong(int n){
   float sum=0; 
   if(n<10){
     
      return factorial(n); 
   }
   else if(sum<n){
      
   return sum=factorial(n%10)+ strong(n/10); 
   
   } 
   else{

   return sum;
   }
 
   
}
int main(){
    int n; 
    cout<<"enter no."<<endl; 
    cin>>n; 
    cout<<factorial(n)<<endl; //after 24 giving wrong value bcz too big number? 
       cout<<strong(n)<<endl;
    if(((strong(n))==n)&&(n!=0))
    cout<<"strong no."<<endl;
    else
    cout<<"nope"<<endl;
    return 0;
}