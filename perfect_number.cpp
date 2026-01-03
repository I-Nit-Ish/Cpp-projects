#include<iostream>
#include<vector>
using namespace std;
string sieve (int n){
vector <int> v(n+1, 1);
vector <int> p; 
int count=0;
 int flag=0;
    for(int i=2; i/2<=n; i++){
         
        if (v[i]==1){
           v[i]=i;
            for(int j=i*i; j<=n; j+=i){
               // v[i]=i; 
             if(v[j]==1)
             v[j]=i;
             }
        }
     }  
       /* for(int i=1; i<=n; i++){
                if (v[i]==1){
               // cout<< i<<endl; 
                p.push_back(i); 
                count++; 
                //cout<< count<< endl; 
                }
            }
      for(int i=0; i<count; i++)
      cout<<p[i]<<endl; 
      /*
      for(int i=1; i<=n; i++){
    cout<<i<<"-"<<v[i]<<endl;  
      }

 //return; 
*/
int x=n; 
while(x!=1){
    if(v[x]!=x){
    cout<<v[x]<<endl;
    count+=v[x];
    }
    
    x=x/v[x]; 
    cout<<x<<endl; 
    count+=x; 
    
}
   if (count==n)
   return "perfect number!";
   else 
   return "its ok :/"; 
/*if (n==1)
    return "neither prime nor composite";
    else{
        for(int i=1; i<count; i++){
            if(n%p[i]==0){
            flag=1; break; 
            }
        }
        return (flag==1?  "not prime" : "prime") ; 
    }    */


}

//perfect number usign for loop 
string perfect(int n){
int count=0;
int i;
int prevx=0; 
int x=n;
 for(i=2; i<=n; i++){
   // if(x%i==0){

           if((x%i==0)&&(x!=i)){     //v[x] prime factor, same as i? previous factor? v[x]!=x
     cout<<"i "<<i<<endl;
     count+=i;                                                      //count+=v[x]
     }
 
       while(x%i==0){                                             //x!=1
    
     x=x/i;    
                                                           //x=x/v[x]
 }
            if(prevx!=x){
    cout<<"x "<<x<<endl; 
     count+=x; 
     prevx=x; 
 }  
 
 }
    //}
   if (count==n)
   return "perfect number!";
   else 
   return "its ok :/"; 
}

int main(){
    int n;
    cout<< "enter no."<< endl;
    cin>>n; 
   // cout<<sieve(n)<< endl; // if n=0? if n=1? 
        /* other ways to implement sieve? time complexity, 
        sive in a perticular range instead of 0-n, 
        use recursion?
        */
       cout<<perfect(n)<< endl;
    return 0;
}