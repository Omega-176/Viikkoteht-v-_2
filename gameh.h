#ifndef GAME_H
#define GAME_H

class Game
{
public:
    Game(int);
    ~Game();
    void play();

private:
    int maxNumber = 0;
    int playerGuess;
    int randomNumber;
    int numOfGuesses;

    void printGameResult();

protected:

};

#endif // GAME_H
