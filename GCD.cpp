#include<iostream>
using namespace std; 
int GCD(int a, int b){
    int high=((a>b)?b:a);
 int GCD;
 int i=1;
 while(1){
    if(high%a==0 && high%b==0){ // wht if a has more more multiples than b ?
        GCD=high;
        break;
    }
    high=high/i; 
    i++;
 }
 return GCD; 
}
int main(){
int a, b; 
    cout<<"enter no.s"<<endl;
    cin>>a>>b; 


    cout<<GCD(a, b)<<endl; 
    return 0;
}