#include "game.h"
#include <iostream>
#include <cstdlib>
#include <ctime>

using namespace std;

Game::Game(int maxNumber)
    : maxNumber(maxNumber),
        playerGuess(0),
        numOfGuesses(0)
{
    cout << "[DEBUG] Game constructor called" << endl;
    cout << "[DEBUG] maxNumber = " << maxNumber << endl;

    srand(static_cast<unsigned int>(time(nullptr)));
    randomNumber = rand() %maxNumber +1;

    cout << "[DEBUG] randomNumber raffled = " << randomNumber << endl;
}

Game::~Game()
{
 cout << "[DEBUG] Game-destructor called" << endl;
}

void Game::play()
{

    cout << "[DEBUG] play()-function started" << endl;

    cout << "Guess a number between 1 - " <<maxNumber << endl;

    while (true) {
        cout << "Enter a guess: ";
        cin >> playerGuess;
        numOfGuesses++;

        cout << "[DEBUG] playerGuess = " << playerGuess << endl;
        cout << "[DEBUG] numOfGuesses = " << numOfGuesses << endl;

        if (playerGuess < maxNumber){
            std::cout << "Number is greater.\n";
        } else if (playerGuess > maxNumber){
            std::cout << "Number is smaller.\n";
        } else {
             cout << "[DEBUG] Correct guess achieved" << endl;
            std::cout << "Your guess is correct.\n";

        break;
        }
    }
}


void Game::printGameResult()
{
    cout << "[DEBUG] printGameResult()-function called" << endl;
    cout << "The correct guess was: " << randomNumber << endl;
    cout << "Number of guesses: " << numOfGuesses << endl;
}
