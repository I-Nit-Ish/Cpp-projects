#include<iostream>
using namespace std; 

{if n=0
0
if n=1
1
if n>1
fibo(n-1)+fibo(n-2) //print series, not just nth term 
}

(nth, n0, n1)
{ //think of wht all is known & fixed
    cout<< n0
    if nth==0
    return n0+n1; 

    else
    return (nth-1, n1, n0+n1) //for series 
    //single recusrsive call better than double recursive call? easy to keep track of data? 
}
int main(){
    // using array? 
    //nth term, till nth term, less then n, till less then n, in a range 
    // for series run for loop & & call fibo(n) till nth term? optimal 
    //check if fibo,
    //use queue data structure? 
    return 0; 
}