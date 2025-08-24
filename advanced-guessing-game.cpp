#include <iostream>
#include <random>
#include <string>
using namespace::std;


int main() {
    int min = 1, max = 100, y, h = 0, t = 0,x;
    string hint1, hint2, hint3;
    int number = mt19937(random_device{}())() % (max - min + 1) + min;
    bool found = false;


    if (number <= 50) {
        hint1 = "HINT : The Number Is Between 1-50";
    } else hint1 = "HINT : The Number Is Between 50-100";

    if (number <= 20) {
        hint2 = "HINT : The Number Is Between 1-20";
    } else if (number <= 40)
        hint2 = "HINT : The Number Is Between 20-40";
    else if (number <= 60)
        hint2 = "HINT : The Number Is Between 40-60";
    else if (number <= 80)
        hint2 = "HINT : The Number Is Between 60-80";
    else hint2 = "HINT : The Number Is Between 80-100";

    cout << "Number Guessing Game : Rules" << endl;
    cout << "-The number is between 0-100" << endl;
    cout << "-You have 6 tries, with 3 hints" << endl;
    cout << "-1 Hint Will Cost You One Try";
    cout << "-You cannot use hint on the first guess" << endl;
    cout << "-Enter The Number '999' Instead Of Entering Your Guess To Get A Hint" << endl;
    cout << "Good-luck!" << endl;
    cout << "";

    cout << "Enter Your Guess: ";
    cin >> y;
    if (y == number) {
        found = true;
    }
    if (y == 999) {
        cout << "You Cannot Use A Hint On The First Try" << endl;
        h=0, t=0;
    }
    if (y != number and y != 999) {
        cout << "Incorrect Guess. Try Again"<<endl;
    }

    while (t!=6 and !found) {
        cout << "Enter Your Guess: ";
        cin >> y;

        if (y!=999){
            x=y;
        }

        if (number > x) {
            hint3 = "The Number Is Higher Than Your Guess";
        } else hint3 = "The Number Is Lower Than Your Guess";

        if (y == number) {
            found = true;
        }
        if (y == 999) {
            if (h == 0) {
                cout << hint1 << endl;
            }
            else if (h == 1)
                    cout << hint2 << endl;
            else if (h == 2)
                    cout << hint3<< endl;
            else if (h >= 3)
                    cout << "You Have No Hints Remaining";
            h++;
            }
        if (y != number and y != 999) {
            cout << "Your Guess Is Incorrect." << endl;
        }
        t++;
        }



    if (found == true){
        cout << "Correct!";
    } else cout <<"You Are Out Of Tries" << endl;
    cout << "The Number Was: " << number << endl;
}

