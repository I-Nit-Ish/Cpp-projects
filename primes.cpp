#include<iostream>
//#include<vectors>
using namespace std;
string prime(int n){
    int flag=0;
if (n==1)
    return "neither prime nor composite";
    else{
        for(int i=2; i*i<=n; i++){
            if(n%i==0){
            flag=1; break; 
            }
        }
        return (flag==1?  "not prime" : "prime") ; 
    }    
}
int main(){
    int n;
    cout<<"enter no."<< endl;
    cin>>n;
    cout<< prime(n)<< endl;
    
    return 0;
}