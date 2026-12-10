#include<iostream>
#include<ctime>
using namespace std;
int main(){
/*
srand(time(0));
int randnum=rand() % 5 +1;

switch(randnum){
    case 1:
    cout<<"You have won a car"<<endl;
    break;
    case 2:
    cout<<"You have won a bike"<<endl;  
    break;
    case 3:
    cout<<"You have won a house "<<endl;
    break;
    case 4:
    cout<<"You have won a mobile"<<endl;    
    break;
    case 5:
    cout<<"You have won a laptop"<<endl;
    break;
    default:
    cout<<"Thankyou"<<endl;
}
    */
   

    int num, guess;
    int tries = 0;

    srand(time(0));
    num = rand() % 100 + 1;

    cout << "Guess the secret number between 1 and 100!" << endl;

    do {
        cout << "Enter your guess: ";
        cin >> guess;
        tries++;

        if(num == guess) {
            cout << "Congratulations! You guessed the correct number!" << endl;
        }
        else if(num > guess) {
            cout << "Too low! Try a higher number." << endl;
        }
        else {
            cout << "Too high! Try a lower number." << endl;
        }

    } while(guess != num);

    cout << "Total attempts: " << tries << endl;

    return 0;
}


