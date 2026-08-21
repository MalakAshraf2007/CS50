#include <iostream>
using namespace std;

int main() 
{

    int secret = 30; 
    int guess;
    
    cout << "Whelcome!" << endl;
    cout << "Guess a number between 1 and 50: ";
    cin >> guess;
    while (guess != secret) {
        if (guess > secret) {
            cout << "NO the number is less than this number Try again: ";
        } else {
            cout << "No the number is more than this number Try again: ";
        }
        cin >> guess;
    }
    
    cout << " Thanks for your effort ! You won." << endl;
    
}

