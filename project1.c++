#include<iostream>
#include<cstdlib>
#include<ctime>
using namespace std;

int main(){
    srand(time(0));
    int attempt = 0;
    int secretnumber = rand() % 100 + 1;
    int guess;
    cout<<"start the Number guessing game"<<endl;
    cout<<"guess a number between 0 andd 100"<<endl;
    do{
        cout<<"\n Enter the guess Number"<<endl;
        cin>>guess;
        attempt++;
        if(guess> secretnumber){
            cout<<"number is too bigger"<<endl;
        }
        else if(guess< secretnumber){
            cout<<"number is too smaller"<<endl;
        }
        else{
            cout<<"congratulation you finally got a correct guess in "<< attempt<< " attempts"<<endl;
        }
    }while(guess != secretnumber);
    return 0;

}