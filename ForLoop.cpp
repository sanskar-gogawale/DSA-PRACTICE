#include<iostream>
using namespace std;

int main (){

/*

//first way of printing numbers from 1 to n .

    int n;
    cout<<"enter value of n : ";
    cin>>n;

    for(int i=1 ; i<=n ; i++){
        cout<<i<<endl;
    }


// second way of printing numbers from 1 to n .

int n;
cout<<"enter value of n : ";
cin>>n;

int i=1;

for( ; ; ){

    if(i<=n){

        cout << i <<endl;
        i++;
    }

    else {

        break;

    }

}

*/

//printing sum of numbers from 1 to n .

int n;
cout<<"enter value of n : ";
cin>>n;

int sum = 0;

for(int i=1 ; i<=n ; i++){
    
    sum = sum + i ; 

}
    cout<<sum<<endl;

}

