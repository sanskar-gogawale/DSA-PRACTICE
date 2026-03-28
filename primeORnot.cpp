#include<iostream>
using namespace std;

int main (){
    int i=2;
    int n;
    cout<<"enter value of n : ";
    cin>>n;

    while(i<n){
        if(n%i==0){
            cout<<"the number is not prime" <<endl;
        }
        else{
            cout<<"the given number is prime"<<endl;
        }
        i=i+1;
    }
}

