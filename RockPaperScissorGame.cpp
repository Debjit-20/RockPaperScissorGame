#include <bits/stdc++.h>
using namespace std;

#define ROCK 1
#define PAPER 2
#define SCISSORS 3

void rockPaperScissor()
{
    int player_throw = 0;
    int ai_throw = 0;
    bool draw = false;

    do
    {
        cout << "Select Your Throw.\n";
        cout << "0) Exit Game...!\n";
        cout << "1) Rock\n";
        cout << "2) Paper\n";
        cout << "3) Scissors\n";
        cout << "Enter Choice: ";
        cin >> player_throw;
        cout << endl;

        if (player_throw == 0)
        {
            cout << "Exitting Game.....!";
            return;
        }

        // Check invalid input
        if (player_throw < 1 || player_throw > 3 || cin.fail())
        {
            cin.clear();
            cin.ignore(10000, '\n');
            system("cls");
            cout << "Invalid Input! TRY AGAIN!\n\n";
            rockPaperScissor();
            continue;
        }

        ai_throw = (rand() % 3) + 1; // random number genrator between 1 - 99999

        if (ai_throw == ROCK)
            cout << "AI throws ROCK.\n";
        else if (ai_throw == PAPER)
            cout << "AI throws PAPER.\n";
        else
            cout << "AI throws SCISSORS.\n";

        draw = false;

        if (player_throw == ai_throw)
        {
            draw = true;
            cout << "Draw! Play again!\n\n";
        }
        else if (player_throw == ROCK && ai_throw == SCISSORS)
        {
            cout << "ROCK beats SCISSORS! YOU WIN.\n\n";
        }

        else if (player_throw == ROCK && ai_throw == PAPER)
        {
            cout << "PAPER beats ROCK! YOU LOSE.\n\n";
        }

        else if (player_throw == PAPER && ai_throw == ROCK)
        {
            cout << "PAPER beats ROCK! YOU WIN.\n\n";
        }

        else if (player_throw == PAPER && ai_throw == SCISSORS)
        {
            cout << "SCISSORS beats PAPER! YOU LOSE.\n\n";
        }

        else if (player_throw == SCISSORS && ai_throw == PAPER)
        {
            cout << "SCISSORS beats PAPER! YOU WIN.\n\n";
        }

        else if (player_throw == SCISSORS && ai_throw == ROCK)
        {
            cout << "ROCK beats SCISSORS! YOU LOSE.\n\n";
        }

        char again;
        cout << "Do you want to play again? (y/n): ";
        cin >> again;
        cout << endl;

        if (again == 'y' || again == 'Y')
            draw = true;
        else
            draw = false;
            cout << "Exitting Game..!";

    } while (draw);
}
int main()
{
    srand((unsigned int)time(NULL));
    rockPaperScissor();
    return 0;
}
