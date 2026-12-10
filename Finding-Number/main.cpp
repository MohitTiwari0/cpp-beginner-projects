//GAME: Guessing a Number
#include<iostream>
using namespace std;

int main(){
 cout<<"----LET'S START THE GAME----\n";
 cout<<"Think of a number between 1 to 100.\n";
 cout<<"Press u : If your number is greater\n";
 cout<<"Press l : If your number is Lesser\n";
 cout<<"Press k : If your number is Equal\n\n\n";
 int x=53;
 int start=0,end=100;
 char check='i';
 while(check!='k'){
    cout<<"You have selected "<<x<<"\n";
    char type;
    cin>>type;
     check=type;
    if(type=='u'){
      start=x;
      x=(start+end)/2;
    }
    else if(type=='l'){
      end=x;
      x=(start+end)/2;
    }
    else if(type!='k') {
      cout<<"Invaild input!\n";
    }
 }
 cout<<"\nYEEEEES!...I guessed your number";

 return 0;
}