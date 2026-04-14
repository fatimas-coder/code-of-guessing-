#include <iostream>
#include <cstdlib>
#include <ctime>

using namespace std;
int main(){

        int num,guess;

srand(time(0));

    num=rand()%100+1;

        cout<<"guess the number between 1 to 100: \n";
    
do{
        cout<<"enter your guess: \n";
        cin>>guess;


    if(guess>num){
        cout<<"too high!try again\n";
    }
    else if(guess<num){
        cout<<"too low! try again\n";
    }
    else{
        cout<<"congratulation!your guess are correct\n";
    }
}
while(guess!=num);

return 0;

}