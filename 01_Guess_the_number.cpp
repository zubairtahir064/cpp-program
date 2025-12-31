#include<iostream>
#include<string>
#include<cstdlib>
#include<ctime>


using namespace std;


int main(){
    srand(time(0));
    int num;
    int score = 0;
    int randnum = rand() % 101;
    cout<<randnum<<endl;
    while (true)
    {
        cout<<"Guess the number between 1 to 100: ";
        cin>>num;
        if(num == randnum){
            cout<<"you Guess right!"<< endl;
            break;
        }
        else if(num > 100){
            cout<<"Enter number between 1 to 100!"<< endl;
        }
        else if(num < randnum){
            cout<<"Enter higher number!"<<endl;
            score = score + 1;
        }
        else if(num > randnum){
            cout<<"Enter lower number!"<<endl;
            score = score + 1;
        }
    }
    cout<<"Score: "<< score <<endl ;
    return 0;
}