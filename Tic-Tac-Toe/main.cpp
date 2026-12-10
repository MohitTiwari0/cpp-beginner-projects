//TIC-TAC-TOE GAME
#include<iostream>
#include<vector>
using namespace std;

void gird_board(vector<vector<string>> arr){
   for(int i=0;i<=2;i++){
      cout<<" ---- ---- ----\n";
      for(int j=0;j<=2;j++){
         if(arr[i][j]=="    ")cout<<"|"<<arr[i][j];
         else cout<<"| "<<arr[i][j]<<"  ";
      }
      cout<<"|\n";
   }
   cout<<" ---- ---- ----\n\n";
}
void input_processing(int x,string s,vector<vector<string>> &arr){
   int i;
   int j;
   if(x%3==0) {
      i=x/3-1;
      j=2;
   }
   else{
      i=x/3;
      j=x%3-1;      
   }
   arr[i][j]=s;
}
void result(int &checker,vector<vector<string>> &arr){
    for(int i=0;i<3;i++){
       //Checking row
       if(arr[i][0]==arr[i][1] && arr[i][1]==arr[i][2] && arr[i][0]!="    ") {
         checker=3;
         break;
       }
       //Checking column
       if(arr[0][i]==arr[1][i] && arr[1][i]==arr[2][i] && arr[0][i]!="    ") {
         checker=3;
         break;
       }          
    }
    //Checking Diagonals
    if(((arr[0][0]==arr[1][1] && arr[1][1]==arr[2][2]) || (arr[0][2]==arr[1][1] && arr[1][1]==arr[2][0])) && arr[1][1]!="    "){
      checker=3;
    }
}
void validation(int x,string s,int &valider,int i,string player1,string player2,vector<vector<string>> arr){
    int row;
    int col;
    if(x%3==0) {
      row=x/3-1;
      col=2;
    }
    else{
      row=x/3;
      col=x%3-1;      
    }
    //checking valid BOX NUMBER!
    if(x<1 || x>9){
        cout<<"INVAILD BOX NUMBER !\n";
        cout<<"TRY AGAIN!\n";
        valider=0;
    }
    //checking Overwritting!
    else if(arr[row][col]!="    "){
       cout<<"BOX "<<x<<" IS ALREADY FILLED!! \n";
       cout<<"TRY AGAIN!\n";
       valider=0;
    }
    //checking valid INPUT!
    else if(player1==player2) {
        cout<<"WRONG INPUT ! PLAYER 1 and PLAYER 2 can't have same symbol !\n";
        cout<<"TRY AGAIN!\n";
        valider=0;
    }
    else if(i%2==0 && s!=player1) {
        cout<<"WRONG INPUT ! PLAYER 1 use "<<player1<<"\n";
        cout<<"TRY AGAIN!\n";
        valider=0;
    }
    else if(i%2==1 && s!=player2) {
        cout<<"WRONG INPUT ! PLAYER 2 use "<<player2<<"\n";
        cout<<"TRY AGAIN!\n";
        valider=0;
    }
}

int main(){
 vector<vector<string>> arr(3,vector<string>(3,"    "));
 cout<<"----Lets play TIC-TAC-TOE----\n";
 cout<<"Things to Note:\n";
 cout<<"# Number 1 to 9 represent the positions of respective boxes in TIC-TAC-TOE grid board\n";
    int r=1;
    for(int i=0;i<=2;i++){
      cout<<" ---- ---- ----\n";
      for(int j=0;j<=2;j++){
          cout<<"| "<<r<<"  ";
          r++;
      }
      cout<<"|\n";
   }
   cout<<" ---- ---- ----\n\n";
 cout<<"# One can choose 'x' and other 'o'\n";
 cout<<"# Given input as: BOX_NUMBER x_OR_o\n\n";

 int i=0;
 int checker=0;
 int cnt=0;
 string player1,player2;
 while(checker!=3 && cnt!=9){
   if(i%2==0) cout<<"PLAYER 1:";
   else cout<<"PLAYER 2:";
   int x;
   cin>>x;
   string s;
   cin>>s;
   int valider=1;
   if(i==0) player1=s;
   else if(i==1) player2=s;
   validation(x,s,valider,i,player1,player2,arr);
   if(valider==1) {
     input_processing(x,s,arr);
     gird_board(arr);
     result(checker,arr);
     i++;
     cnt++;
   }
 }
 //Final winner
 if(cnt!=9 || checker==3){
   if((i-1)%2==0) cout<<"-->> PLAYER 1 is Winner";
   else cout<<"-->> PLAYER 2 is Winner";
 }
 else cout<<"Game is tie!";

 
return 0;
}