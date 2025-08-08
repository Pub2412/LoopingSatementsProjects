#include <iostream>
#include <string>
#include <cstdlib>
#include <ctime>
#include <stdlib.h>

using namespace std;

const int ONE_FOR_CAL=1;
const int THREE_FOR_CAL=3;
const int TWO_FOR_CAL=2;

void switchStatements(int number, string &rockPaperScissorsStatus, string rock, string paper, string scissors);
void playGameAgain (string userInput, string rockPaperScissorsStatus, string rock, string paper, string scissors, int number);
void ifThenStatements(string userInput, string rockPaperScissorsStatus);
void inputValidation (string &userInput);


int main()
{
    int number=0;
    string rockPaperScissorsStatus;
    string rock="rock";
    string paper="paper";
    string scissors="scissors";
    string doAgain;
    string userInput;
    srand(time(0));
    

 
	std::cout << R"(
         ____   ___     __  __  _          ____   ____  ____   ___  ____        _____   __  ____ _____ _____  ___   ____    _____ __ 
        |    \ /   \   /  ]|  |/ ]        |    \ /    ||    \ /  _]|    \      / ___/  /  ]|    / ___// ___/ /   \ |    \  / ___/|  |
        |  D  )     | /  / |  ' /         |  o  )  o  ||  o  )  [_ |  D  )    (   \_  /  /  |  (   \_(   \_ |     ||  D  )(   \_ |  |
        |    /|  O  |/  /  |    \         |   _/|     ||   _/    _]|    /      \__  |/  /   |  |\__  |\__  ||  O  ||    /  \__  ||__|
        |    \|     /   \_ |     | __     |  |  |  _  ||  | |   [_ |    \      /  \ /   \_  |  |/  \ |/  \ ||     ||    \  /  \ | __ 
        |  .  \     \     ||  .  ||  |    |  |  |  |  ||  | |     ||  .  \     \    \     | |  |\    |\    ||     ||  .  \ \    ||  |
        |__|\_|\___/ \____||__|\_||_ |    |__|  |__|__||__| |_____||__|\_|      \___|\____||____|\___| \___| \___/ |__|\_|  \___||__|
                            \|                                                                                                                                         
                                                                                                                    
)" << '\n';

    do
    {
        srand(time(0));

        number=rand()% THREE_FOR_CAL + ONE_FOR_CAL;

        cout <<"\tPlease enter rock, paper, or scissors: ";
        cin >> userInput;
        cout << endl;
        
        for(int i = 0; i < userInput.length(); i++)   
        userInput[i] = tolower(userInput[i]); //to convert what user types in first to lower case
		inputValidation(userInput);  //function to validate if user types rock paper scissors
        switchStatements(number, rockPaperScissorsStatus, rock, paper, scissors);
        ifThenStatements(userInput, rockPaperScissorsStatus);

        if(userInput==rockPaperScissorsStatus)
        {
            playGameAgain(userInput, rockPaperScissorsStatus, rock, paper, scissors, number);
        }

        cout << "\n\t Would you like to play again (Yes or No)? "; 
        cin >> doAgain;
        cout << endl;
    }
    while (doAgain=="yes" || doAgain=="YES" || doAgain=="Yes");

    system("Pause");

    return 0;

}//end main

void switchStatements(int number, string &rockPaperScissorsStatus, string rock, string paper, string scissors)

{
    switch(number)

    {
    case ONE_FOR_CAL:
        cout << "\t The computer has chosen rock." << endl;
        rockPaperScissorsStatus="rock";
        break;

    case TWO_FOR_CAL:
        cout << "\t The computer has chosen paper." << endl;
        rockPaperScissorsStatus="paper";
        break;
    case THREE_FOR_CAL:
        cout << "\t The computer has chosen scissors." << endl;
        rockPaperScissorsStatus="scissors";
        break;
    }//end 
}//end 

void ifThenStatements(string userInput, string rockPaperScissorsStatus)
{
    if (userInput==rockPaperScissorsStatus)
    {
        cout << "\t It's a draw." << endl;
    }

    else if (userInput=="rock" && rockPaperScissorsStatus=="scissors")
    {
        cout << "\t You won! Rock smashes scissors." << endl;
    }

    else if (userInput=="rock" && rockPaperScissorsStatus=="paper")
    {
        cout << "\t You lose. Paper covers rock." << endl;
    }

    else if (userInput=="scissors" && rockPaperScissorsStatus=="paper")
    {
        cout << "\t You win. Scissors cuts paper." << endl;
    }

    else if (userInput=="scissors" && rockPaperScissorsStatus=="rock")
    {
        cout << "\t You lose. Rock crushes scissors." << endl;
    }

    else if (userInput=="paper" && rockPaperScissorsStatus=="rock")
    {
        cout << "\t You win. Paper covers rock." << endl;
    }

    else if (userInput=="paper" && rockPaperScissorsStatus=="scissors")
    {
        cout << "\t You lose. Scissors cuts paper." << endl;
    }



}//Other Statements


void playGameAgain(string userInput, string rockPaperScissorsStatus, string rock, string paper, string scissors, int number)
{
   do
    {
        cout << "You must continue to play until it's no longer a draw." << endl;
        cout <<"Please enter rock, paper, or scissors." << endl;
        cin >> userInput;


        inputValidation(userInput);
        switchStatements(number, rockPaperScissorsStatus, rock, paper, scissors);
        ifThenStatements(userInput, rockPaperScissorsStatus);


    }//end do while loop to determine if user is entering rock paper or scissors
    while(userInput==rockPaperScissorsStatus);
}//end playGameAgain

void inputValidation(string &userInput)
{

    while(userInput!="paper" && userInput!="rock" && userInput!="scissors")
    {
        cout << "/t Sorry, but you must enter rock, paper, or scissors: " << endl;
        cin >> userInput;

        //convert user input to all lower case
        for(int i = 0; i < userInput.length(); i++)
            userInput[i] = tolower(userInput[i]);
    }//end while loop inputValidation

}// end inputvalidation 



 


