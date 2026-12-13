#include <iostream>
#include <string>
#include <format>
#include <vector>
#include <algorithm>
#include <numeric>
#include <cstdlib>
#include <ctime>

using namespace std;

// what do i need 
// player 1 and 2
// currentScore 1 and 2
// totalScore 1 and 2
// rollDice
// Hold
// Reset
// dice

void drawDice(int n) {
   // Is there a pip at each of the 7 positions?
   bool tl = n >= 4, tr = n >= 2, ml = n == 6;
   bool c  = n % 2 == 1;
   bool mr = n == 6, bl = n >= 2, br = n >= 4;
   auto p = [](bool on) { return on ? "o" : " "; };
   cout << "+-------+\n";
   cout << "| " << p(tl) << "   " << p(tr) << " |\n";
   cout << "| " << p(ml) << " " << p(c) << " " << p(mr) << " |\n";
   cout << "| " << p(bl) << "   " << p(br) << " |\n";
   cout << "+-------+\n";
}

void instructions(){
    // Displaying the instructions
    char answer;
    cout << "Would you like to read the instructions of the game? y/n ";
    cin >> answer;
    if(answer == 'y'){
        cout << "Each player takes turns to roll a single dice as many times as they wish, adding all roll results to a running total, but losing their gained score for the turn if they roll a 1" << endl;
    }
}

int dice(){
    // Generate a random number between 1 and 6
    int randomNum = (rand() % 6) + 1;
    return randomNum;
}

string registerPlayer(int i){
    // Registering players procedure
    string nameOfPlayer;
    string outputText = format("Enter player {}'s name: ", i);
    cout << outputText ;
    cin >> nameOfPlayer;
    return nameOfPlayer;
}

char rollDiceQuestion(){
    //Roll dice 
    char answer;
    cout << "Do you want to Roll or Hold? (press 'r' for Roll and 'h' for Hold): ";
    cin >> answer;
    return answer;
}



int main()
{
    // seed once at the very start so that the random number resets every time it is called
    srand(time(0));
    
    cout << "WELCOME TO THE PIG GAME!😜🔥" << endl;
    cout << "⚠️This is a two persons game." << endl;
    cout << endl;

    // Assigning players
    vector<string> players;
    int numberOfPlayers = 2;
    for(int i = 1; i <= numberOfPlayers; i++){
     players.push_back(registerPlayer(i));
    }
    cout << endl;
    instructions();

    // Computing for each player

    int activePlayer = 0;
    bool playing = true;

    int winningScore = 100;
    vector<int> totalScore(numberOfPlayers, 0);

    while(playing){
        int currentScore = 0;
        bool turnOver = false;

        cout << "It is player " << players[activePlayer] << "'s turn" << endl;

        while(!turnOver){
            char choice = rollDiceQuestion();
            if(choice == 'r'){
                int rollDice = dice();
                drawDice(rollDice);

                if(rollDice == 1){
                    cout << "You lost your turn \n";
                    currentScore = 0;
                    turnOver = true;
                } else {
                    currentScore += rollDice;
                    cout << "Turn score: " << currentScore << endl;
                }
            }else if(choice == 'h'){
                totalScore[activePlayer] += currentScore;
                cout << "player " << players[activePlayer] << "'s Total Score is: " << totalScore[activePlayer] << endl;

                if(totalScore[activePlayer] >= winningScore){
                    cout << "Player " << players[activePlayer] << "has won " << endl;
                    playing = true;
                }

                turnOver = true;
            } else {
                cout << "Please press 'r' or 'h' " << endl;
            }
        }

        if(playing){
            activePlayer = 1 - activePlayer;
        }
    }

    return 0;
}
