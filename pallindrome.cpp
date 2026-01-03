#include<iostream>
#include<math.h>
//#include<vector>
using namespace std;
/*string pal(int n){
    int len=length(n); // how will it work lodu? it will work on string or array only na, convert?
    //will (string n) work if user input is in int? 
    // revise class, obj, inheritence, polyorphism, func etc. 
    for(i=0; i<=len/2; i++){
        for (j=len; j<=len/2; j--){
            if()
        }
    }

} */
int length (int n){
    int len=0;
    while(n!=0){ // wht if n=0?
        n=n/10;
        len++; // use recursion 
    }
    // cout<< len<< endl;
    return len; 
}
int reverse (int n){
    int len=(length(n)-1);
    float m=0; //why int m gives error?
    while(n!=0){
        //m++;
        m+=((pow(10,(len)))*(n%10)); // pow func? math.h? 
        /* cout<< len<< endl; 
        cout<< m<< endl; 
        cout<< n%10<< endl; 
        cout<< n/10<< endl; 
        */
        n=n/10;
        len--; 
        
    }
    return m;
}
int main(){
    int n;
    cout<<"enter no."<< endl;
    cin>>n; 
    cout<<length(n)<< endl;
    cout<<reverse(n)<<endl;
    if(n==(reverse(n))){
        cout<<"pallindrome"<< endl;
    }
    else{
        cout<<"not pallindrome"<< endl;
    }
   // pal(n);
   //reverse first half of the no. using length/2, then see if first half same as seconnd half, optimal? 

        /*  int no.? string? array? 
            reverse- do mod till no. is true, to find length, find no. of digits in a no. use recursion? 
            two pointers? on no. not strings? 
            length odd or even? 
            binary tree? 
            do palindrome of strng bfr no. 
            how to traverse a string? string stl functions 
            in string u can hv upper & lower cases 
        */ 
       // mark- !diff approach, #challenges, $optimization, *revise ?new/sub problem
    return 0;
}