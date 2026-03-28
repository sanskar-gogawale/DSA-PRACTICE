#include<iostream>
using namespace std;

int main(){
    /*
    int i=1;
    int n;
    cout<<"enter value of n : ";
    cin>>n;

    while (i<=n){
        
        int j=1;
        while(j<=n){
            cout<<"*";
            j=j+1;
        }

        cout<<endl;

        i=i+1;
    }
        */


/*
int n;
cout<<"enter value of n : ";
cin>>n;
int i=1;

while (i<=n){
    int j=1;
    while(j<=n){
        cout<<n-i+1; //here if we cout i then it is in vertically and in cout of j it will display horizontally
        j=j+1;
    }
    cout<<endl;
    i=i+1;
}
*/

/*
int n;
cout<<"enter value of n : " ;
cin>>n;

int i=1;
char ch = 'A';

while(i<=n){

    int j=1;
    while(j<=n){
        cout<<ch;
        ch = ch  + 1;
        j = j+1;
    }
    cout<<endl;
    i=i+1;
}
*/


//printing triangle star or 1*2**3*** like this but vertically
/*
 int n;
 cout<<"enter value of n : ";
 cin>>n;

int row = 1;

while(row<=n){

    int col = 1;
    while(col<=row){
        cout<<"*";
        col = col +1;
    }
    cout<<endl;
    row = row +1;
}
*/

//printing numbers triangle like 1 22 333 4444 like this vertically

/*
int n;
cout<<"enter value of n: ";
cin>>n;

int row=1;

while(row<=n){

    int col = 1;

    while(col<=row){ 
        char ch = 'A'+ row - 1;
        cout<<ch;
        col = col+1;
    }
    cout<<endl;
    row =row + 1;

}
*/


/*
int n ; 
cout<<"enter value of n : ";
cin>>n;

int row=1;

while(row<=n){
    
    int col = 1;

    while(col <=n){
        char ch ='A'+row+col-2;
        cout<<ch;
        col = col +1; 
    }
    cout<<endl;
    row = row +1;
}
*/


/*
int n;
cout<<"enter value of n: ";
cin>>n;

int row = 1;

while(row<=n){

    int col = 1;

    while(col<=row){
        cout<<row-col+1;
        col = col + 1;

    }
    cout<<endl;
    row = row +1;
}
*/
/*
int n;
cout<<"enter value of n : ";
cin>>n;

int row =1;

while(row<=n){

    int col = 1;
    while(col<=n){
        char ch = 'A'+ col - 1;
        cout<<ch;
        col=col +1;
    }
    cout<<endl;
    row=row+1;
}
*/
/*
int n;
cout<<"enter value of n : ";
cin>>n;

int row=1;

while(row<=n){

    int col=1;

    while(col<=row){
        char ch = 'A'+row+col-2;
        cout<<ch;
        col=col+1;
    }
    cout<<endl;
    row = row + 1;
}
*/
/*
int n;
cout<<"enter value of n : ";
cin>>n;

int row = 1;

while(row <= n){

    int col =1;
    char ch ='A'+n - row;
    while(col <= row){
        cout<<ch;
        ch = ch +1;
        col = col +1;
    }
    cout<<endl;
    row = row + 1;
}
*/
/*
int n;
cout <<"enter value of n : ";
cin>>n;

int row = 1 ;

while (row<=n){

    int space = n-row;

    while(space){
        cout<<" ";
        space = space -1;
    }

    int col = 1;

    while (col<= row){
        
        cout << "*";
        col = col +1;
    }

    cout<<endl;
    row = row + 1;

}
*/
/*
 int n;
 cout<<"enter value of n : ";
 cin>>n;

int row = 1;

while(row<=n){

    int col = 1;
    while(col<=row){
        int star = n-row+1;
        cout<<"star";
        col = col +1;
    }
    cout<<endl;
    row = row +1;
}
*/

int n;
cin>>n;

int row = 1;

while (row<=n){


    int space = row-1;

    while(space){
        cout<<" ";
    }

        int col = 1;
        while (col<=row){
            cout << "*";

            col = col -1;

        }
        cout<<endl;
        row = row +1;

}


}

