#include<iostream>
using namespace std;

int main (){

    int a,b;

    cout<<"enter value of a : ";
    cin>>a;

    cout<<"enter value of b : ";
    cin>>b;

    char ch;

    cout<<"enter operation to perform : ";
    cin>>ch;

    switch(ch){

        case '+': cout<<"a+b = "<< (a+b);
        break;

        case '-': cout<<"a-b = "<< (a-b);
        break;

        case '*': cout<<"a*b = "<< (a*b);
        break;

        case '/': cout<<"a/b = "<< (a/b);
        break;

        case '%': cout<<"a%b = "<< (a%b);
        break;

        default : cout<<"enter a valid operation to perform";

    }

    cout<<endl;

}


