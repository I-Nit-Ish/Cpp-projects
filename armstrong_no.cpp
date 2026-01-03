#include<iostream>
#include<math.h>
#include<string.h>
using namespace std;
int length(int n){
int digit=0;
 while(n){
    n=n/10 ;
    digit++;                            
 } //using recursion?
    return digit; 
}
/*string armstrong(int n){
    float sum=0;
   int y=n;
   //int x=floor(log10(n) + 1); //length(n);
   //cout<<"x "<<x<<endl; 
   string num = to_string(n);

 for(int i=0; i<num.size(); i++){
    //cout<<"n%10 "<<n%10<<endl;
    //cout<<"pow "<<pow(n%10, x)<<endl; 
    sum+=pow(n%10, num.size()); //num.size()=x n%10=num.at(num.size()-i)
    if (sum>=y)
    break; 
    //cout<<"n "<<n<< endl;
    n=n/10; //while num!=0/  num.resize(num.size()-1)
    //cout<<"sum "<<sum<<endl; 
 }
 //num.resize(num.size()-1);
 //cout<<num<<endl;  
 //cout<<num.at(num.size()-1)<<endl; 
 if(sum==y) //&&(y!=0)
    return "armstrong";
 else
return "nope";
}
*/
int armstrong(int n, float x){
   float sum=0; 
   if(n<10){
     // cout<<"p1 "<<pow(n,x)<<endl; 
      return pow(n,x); 
   }
   else if(sum<n){
      // cout<<"p2 "<<sum<<endl;
   return sum=pow(n%10,x)+ armstrong(n/10,x); 
   
   } 
   else{
  // cout<<"p3 "<<sum<<endl; 
  // return sum=pow(n%10,x)+ armstrong(n/10,x); 
   return sum;
   }
   //how to avoid excessive calls? 
   
}

int main(){
   int n;
    
    cout<<"enter no."<<endl;
   cin>>n;
   float x=floor(log10(n) + 1);
   cout<<x<<endl; 
  // int x=n.length(); 
    //char y=strlen(x);
   // cout<<"length "<<x<<endl; 
    //cout<<armstrong(n)<<endl;
    cout<<(armstrong(n,x))<<endl;
    if(((armstrong(n,x))==n)&&(n!=0))
    cout<<"armstrong"<<endl;
    else
    cout<<"nope"<<endl;
    /*save no. in array then just put power on them & add, more data? vector? 
    or
    fig out no. of digit then, run a loop to its length moving through the no. one by one? 
    to move through array u hv to use loop too 
    -find digits in more efficient ways
    - take input no. as string, pointer? 
    instead of n/10, shrink string, insead of n%10 get char 
    recursion? if sum greater than number break 
    */
    return 0;
}