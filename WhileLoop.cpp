#include<iostream>
using namespace std;

int main () {
/*
    int i=1;
    int n;
    cout<<"enter value of n : "<<endl;
    cin>>n;

    while(i<=n){
        cout<<i<<endl;
        i=i+1;
    }
*/
/*
int n;
int i=1;
int sum=0;

cout<<"enter value of n : ";
cin>> n ;

while(i<=n){
    sum = sum +i;
    i = i + 1;
}

cout<<sum<<endl;
*/

//sum of all even no.s from 1 to n 

int n;
int sum =0;
int i=2;

cout<<"enter value of n : "<<endl;
cin>>n;

while(i<=n){
    sum=sum+i;
    i=i+2;
}

cout<<sum<<endl;
}


