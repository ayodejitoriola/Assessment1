#include <iostream>
#include <cstdlib> // for rand() and srand()
using namespace std;
 
int main() {
    srand(time(0)); // to pick a random number 
    int secret = rand()%100+1; 
    int guess;
    cout<<"Guess the number (1-100): ";
    cin>>guess;
 
    // check valid range
    if (guess < 1 || guess > 100) {
        cout<<"Invalid number! Must be between 1 and 100.\n";
    }
    else {
        // compare to secret number
        if (guess == secret)
            cout<<"Correct! You guessed it!\n";
        else if (guess > secret)
            cout<<"Too high! You were off by "<<guess - secret<<".\n";
        else
            cout<<"Too low! You were off by "<< secret - guess<<".\n";
    }
 
    return 0;
}