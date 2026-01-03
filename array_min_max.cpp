#include<iostream>
#include<climits> 
using namespace std;

int main() {
    int n;
    cout<<"enter n"<< endl; 
    cin>>n; 

    int array[n];
    int min=100; 
    int maxno=INT_MIN; // unable to do int min/ int max without <climits>, wht is mathematical value of int min & int max 
    int posmin; 

    for(int i=0; i<n; i++)
    {
        cin>>array[i];
    }

      for(int i=0; i<n; i++)
    {
        if (min>array[i])      // instead of this realtiosn u can wirte arr[i]<min, this would be more intutive, 
        { 
            min= array[i];  
            posmin=i;                     //relations can eb thought of in diff ways 
        }
       /*  if (max<array[i])
        { 
            max= array[i];
        
        }*/

        maxno=max(maxno, array[i]);
        /*else
        {
            cout<<"not found"<<endl; 
        }*/ 
    } 

        cout<<"min is "<< min<< " at "<<posmin<<endl; // try printing out pos, without searching in loop 
        cout<<"max is "<< maxno<< endl;
    return 0; 
}