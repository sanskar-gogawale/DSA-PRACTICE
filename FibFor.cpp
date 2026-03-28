#include<iostream>
using namespace std;

int main (){

    /*
    int n ;
    cout<<"enter value of n : ";
    cin>>n;

    int a=0;
    int b=1;

    cout<<a<<" "<<b<<" ";

    for(int i=1 ; i<=n ; i++){

        int nxtnum = a+b;
        cout<<nxtnum<<" ";

        a=b;
        b=nxtnum;
    }
        */

        //using break 
        int n;
        cout<<"enter value of n : ";
        cin>>n;

        bool prime=1;

        for(int i =2 ; i<n ; i++){
            
            if(n%i == 0){
                prime = 0;
                break;
            }
        }
            if(prime==0){
                cout << "is not a prime number ";
            }
            else {
                cout<<"is a prime number ";
            }


}


