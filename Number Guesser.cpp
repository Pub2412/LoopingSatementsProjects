#include <cstdlib>
#include <ctime>
#include <iostream>
using namespace std;

int main()
{
	std::cout << R"(
                                            d8b   db db    db .88b  d88. d8888b. d88888b d8888b.       d888b  db    db d88888b .d8888. .d8888. d88888b d8888b. 
                                            888o  88 88    88 88'YbdP`88 88  `8D 88'     88  `8D      88' Y8b 88    88 88'     88'  YP 88'  YP 88'     88  `8D 
                                            88V8o 88 88    88 88  88  88 88oooY' 88ooooo 88oobY'      88      88    88 88ooooo `8bo.   `8bo.   88ooooo 88oobY' 
                                            88 V8o88 88    88 88  88  88 88~~~b. 88~~~~~ 88`8b        88  ooo 88    88 88~~~~~   `Y8b.   `Y8b. 88~~~~~ 88`8b   
                                            88  V888 88b  d88 88  88  88 88   8D 88.     88 `88.      88. ~8~ 88b  d88 88.     db   8D db   8D 88.     88 `88. 
                                            VP   V8P ~Y8888P' YP  YP  YP Y8888P' Y88888P 88   YD       Y888P  ~Y8888P' Y88888P `8888Y' `8888Y' Y88888P 88   YD 
                                                                                                                    
)" << '\n';
    cout << " \t\t\t\t\t    You have to guess a number between 1 and 100. "
            "You'll have limited choices based on the "
            "level you choose. Good Luck!"
         << endl;

    while (true) {
        cout << "\n\t\t\t Enter the difficulty level: \n";
        cout << "\n\t\t\t1 for Easy!\t";
        cout << "\t\t\t2 for Medium!\t";
        cout << "\t\t\t3 for Difficult!\t";
        cout << "\t\t\t0 for Exit!\n" << endl;

        // select the level of difficulty
        int difficultyChoice;
        cout << "\t Enter the number: ";
        cin >> difficultyChoice;

        // generating the secret number
        srand(time(0));
        int secretNumber = 1 + (rand() % 100);
        int playerChoice;

        // Difficulty Level:Easy
        if (difficultyChoice == 1) {
            cout << "\n\t You have 10 choices for finding the "
                    "secret number between 1 and 100.";
            int choicesLeft = 10;
            for (int i = 1; i <= 10; i++) {

                // prompting the player to guess the secret
                // number
                cout << "\n\n\t Enter the number: ";
                cin >> playerChoice;

                // determining if the playerChoice matches
                // the secret number
                if (playerChoice == secretNumber) {
                    cout << "\t Well played! You won, "
                         << playerChoice
                         << "\t is the secret number" << endl;
                    cout << "\t\t\t Thanks for playing...."
                         << endl;
                    cout << "\t Play the game again with "
                            "us!!\n\n"
                         << endl;
                    break;
                }
                else {
                    cout << "\t Nope, " << playerChoice
                         << " is not the right number\n";
                    if (playerChoice > secretNumber) {
                        cout << "\t The secret number is "
                                "smaller than the number "
                                "you have chosen"
                             << endl;
                    }
                    else {
                        cout << "\t The secret number is "
                                "greater than the number "
                                "you have chosen"
                             << endl;
                    }
                    choicesLeft--;
                    cout << "\t " << choicesLeft << " choices left."
                         << endl;
                    if (choicesLeft == 0) {
                        cout << "\t You couldn't find the "
                                "secret number, it was "
                             << secretNumber
                             << "\t , You lose!!\n\n";
                        cout << "Play the game again to "
                                "win!!!\n\n";
                    }
                }
            }
        }

        // Difficulty level : Medium
        else if (difficultyChoice == 2) {
            cout << "\n\t You have 7 choices for finding the "
                    "secret number between 1 and 100.";
            int choicesLeft = 7;
            for (int i = 1; i <= 7; i++) {

                // prompting the player to guess the secret
                // number
                cout << "\n\n\t Enter the number: ";
                cin >> playerChoice;

                // determining if the playerChoice matches
                // the secret number
                if (playerChoice == secretNumber) {
                    cout << "\t Well played! You won, "
                         << playerChoice
                         << "\t is the secret number" << endl;
                    cout << "Thanks for playing...."
                         << endl;
                    cout << "\t Play the game again with "
                            "us!!\n\n"
                         << endl;
                    break;
                }
                else {
                    cout << "\t Nope, " << playerChoice
                         << " is not the right number\n";
                    if (playerChoice > secretNumber) {
                        cout << "\t The secret number is "
                                "smaller than the number "
                                "you have chosen"
                             << endl;
                    }
                    else {
                        cout << "\t The secret number is "
                                "greater than the number "
                                "you have chosen"
                             << endl;
                    }
                    choicesLeft--;
                    cout <<"\t "<< choicesLeft <<" choices left. "
                         << endl;
                    if (choicesLeft == 0) {
                        cout << "\t You couldn't find the "
                                "secret number, it was "
                             << secretNumber
                             << " , You lose!!\n\n";
                        cout << "\t Play the game again to "
                                "win!!!\n\n";
                    }
                }
            }
        }
        // Difficulty level : Difficult
        else if (difficultyChoice == 3) {
            cout << "\n\tYou have 5 choices for finding the "
                    "secret number between 1 and 100.";
            int choicesLeft = 5;
            for (int i = 1; i <= 5; i++) {

                // prompting the player to guess the secret
                // number
                cout << "\n\nEnter the number: ";
                cin >> playerChoice;

                // determining if the playerChoice matches
                // the secret number
                if (playerChoice == secretNumber) {
                    cout << "\t Well played! You won, "
                         << playerChoice
                         << "\t is the secret number" << endl;
                    cout << "\t\t\t Thanks for playing...."
                         << endl;
                    cout << "\t Play the game again with "
                            "\tus!!\n\n"
                         << endl;
                    break;
                }
                else {
                    cout << "\t Nope, " << playerChoice
                         << " is not the right number\n";
                    if (playerChoice > secretNumber) {
                        cout << "\t The secret number is "
                                "smaller than the number "
                                "you have chosen"
                             << endl;
                    }
                    else {
                        cout << "\t The secret number is "
                                "greater than the number "
                                "you have chosen"
                             << endl;
                    }
                    choicesLeft--;
                    cout << "\t " << choicesLeft <<" choices left. "
                         << endl;
                    if (choicesLeft == 0) {
                        cout << "\t You couldn't find the "
                                "secret number, it was "
                             << secretNumber
                             << ", You lose!!\n\n";
                        cout << "\t Play the game again to "
                                "win!!!\n\n";
                    }
                }
            }
        }
        // To end the game
        else if (difficultyChoice == 0) {
            exit(0);
        }
        else {
            cout << "\t Wrong choice, Enter valid choice to "
                    "play the game! (0,1,2,3)"
                 << endl;
        }
    }
    return 0;
}

