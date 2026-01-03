#include<iostream>
using namespace std;
int LCM(int a, int b){
    int z=a;
    int y=b;
    //int flag=0; 
    int i=1;
    int j=1; 
    while(z!=y){
        z=a*i;
        while(y<z){
            y=b*j;
            if(z==y){
              //  flag=1;
                break; 
            }
            j++; 
        }
        i++; 
    }
    // if(z==y){
      //  flag=1;
        //    }

        if(z==y){ //if z==y? 
            return z;
        }
        else
        return -1; 

}
int LCM_2(int a, int b){
 int low=((a<b)?b:a);
 int LCM;
 int i=1;
 while(1){
    if(low%a==0 && low%b==0){
        LCM=low;
        break;
    }
    low=low*i; 
    i++;
 }
 return LCM; 
}
int main(){
int a, b; 
    cout<<"enter no.s"<<endl;
    cin>>a>>b; 


    cout<<LCM_2(a, b)<<endl; 
    return 0; 
}