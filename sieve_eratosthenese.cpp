#include<iostream>
#include<vector>
using namespace std;
string sieve (int n){
vector <int> v(n, 1);
vector <int> p; 
int count=0;
 int flag=0;
    for(int i=2; i*i<=n; i++){
        if (v[i]==1){
            for(int j=i*i; j<=n; j+=i){
             v[j]=0;}
        }
     }  
        for(int i=1; i<=n; i++){
                if (v[i]==1){
               // cout<< i<<endl; 
                p.push_back(i); 
                count++; 
                //cout<< count<< endl; 
                }
            }
      for(int i=0; i<count; i++)
      cout<<p[i]<<endl; 
 //return; 

    
if (n==1)
    return "neither prime nor composite";
    else{
        for(int i=1; i<count; i++){
            if(n%p[i]==0){
            flag=1; break; 
            }
        }
        return (flag==1?  "not prime" : "prime") ; 
    }    

}
int main(){
    int n;
    cout<< "enter no."<< endl;
    cin>>n; 
    cout<<sieve(n)<< endl; // if n=0? if n=1? 
        /* other ways to implement sieve? time complexity, 
        sive in a perticular range instead of 0-n, 
        use recursion?
        */
    return 0;
}