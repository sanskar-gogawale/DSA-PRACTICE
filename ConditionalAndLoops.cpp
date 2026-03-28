#include<iostream>
using namespace std;

int main ( ) {
/*f
    int a;
    cout << "eter value of a : "<<endl;
    cin>>a;

    if (a>0) {
        cout << "a is positive"<<endl;
    }
    if (a<0) {
        cout<< "a is negative"<< endl;
    }
*/

// a is greater or b is greater 

/*
int a,b;
cout<< "enter value of a : ";
cin>>a;
cout<< "enter value of b : ";
cin>>b;

cout<< "Value of a and b are "<< a << " and "<< b <<endl;

if(a>b){
    cout<<"Ais greater than b"<<endl;
}
else{
    cout<<"a is less than b"<<endl;
}
*/

//check a number is positive negative or zero (one way)

/*
int a;
cout<<"enter value of a : ";
cin>>a;

cout<< "value of a is "<<a<<endl;

if(a>0){
    cout<<"a is positive";
}

else {
    if(a<0){
        cout<<"a is negative";
    }
    else{
        cout<< "a is equal to zero";
    }
}
*/

//check a number is positive negative or zero (second way)

/*
int a ;
cout<<"enter value of a : ";
cin>>a;

if(a>0){
    cout << " a is positive ";
}
else if(a<0){
    cout<< "a is negative ";
}
else {
    cout<<" a is equal to zero ";
}
*/
// example output codes ...

/*
int a = 9;
if(a == 9){
    cout<<"NINEY"<<endl;
}

if(a>0){
    cout<<"POSITIVE";
}
else{
    cout<<"NEGATIVE";
}
*/

/*
int a=2;
int b=a+1;

if((a=3)==b){
    cout<<a;
}
else {
    cout<<a+1;
}
*/

char ch;
cout<<"enter value for ch : "<<endl;
cin>>ch;

if(ch>='a'&& ch<='z'){
    cout<< "This is lowercase or smaller "<<endl;
}

else if(ch>='A' && ch<='Z'){
    cout<< "this is uppercase or capital"<<endl;
}

else if(ch>='0' && ch<='9'){
    cout<<"it is numeric"<<endl;
}

else{
    cout<<"It is undefined "<<endl;
}

}

