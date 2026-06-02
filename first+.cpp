#include <iostream>
#include <cmath>
#include <string>
#include <cstdlib>
#include <random>

using namespace std;

enum ennum { paper = 1, rock = 2, scissors = 3 };

void readgame(int& game)
{
    cout << "How many games do you want to play? (1-10) ";
    cin >> game;
}

void readplayer(int& player)
{
    cout << "Enter your choice : \n";
    cout << "[1] Paper . " << endl;
    cout << "[2] Rock . " << endl;
    cout << "[3] Scissors . " << endl;
    cin >> player;
}

void checplayer(int player, int& computer_choice)
{
    if (player == ennum::paper)
    {
        cout << "You choose Paper . " << endl;
    }
    else if (player == ennum::rock)
    {
        cout << "You choose Rock . " << endl;
    }
    else if (player == ennum::scissors)
    {
        cout << "You choose Scissors . " << endl;
    }
    else
    {
        cout << "Invalid choice . " << endl;
        return;
    }

    computer_choice = (rand() % 3) + 1;

    if (computer_choice == ennum::paper)
    {
        cout << "Computer choose Paper . " << endl;
    }
    else if (computer_choice == ennum::rock)
    {
        cout << "Computer choose Rock . " << endl;
    }
    else if (computer_choice == ennum::scissors)
    {
        cout << "Computer choose Scissors . " << endl;
    }
}

void displayresult(int player_score, int computer_score, int game, int draws)
{
    cout << "\n=========================================\n";
    cout << "           G A M E   O V E R             \n";
    cout << "=========================================\n";
    cout << "      [Final Results of the Game]         \n";
    cout << "-----------------------------------------\n";
    cout << "  - Game Rounds    : " << game << "\n";
    cout << "  - Player Won     : " << player_score << " Time(s)\n";
    cout << "  - Computer Won   : " << computer_score << " Time(s)\n";
    cout << "  - Draw Rounds    : " << draws << "\n";
    cout << "-----------------------------------------\n";

    if (player_score > computer_score) {
        cout << "  >>> FINAL WINNER : PLAYER (YOU)!!! <<<\n";
        system("color 2F");
    }
    else if (computer_score > player_score) {
        cout << "  >>> FINAL WINNER : COMPUTER!  <<<\n";
        system("color 4F");
    }
    else {
        cout << "  >>> RESULT  : IT'S A DRAW!  <<<\n";
        system("color 60");
    }

    cout << "=========================================\n\n";
}

int main()
{
    srand((unsigned)time(NULL));
    char playAgainChoice;

    do {
        system("color 0F");

        int game = 0;
        readgame(game);

        int player_score = 0;
        int computer_score = 0;
        int draws = 0;

        for (int i = 1; i <= game; i++)
        {
            cout << "\n--- Round [" << i << "] ---\n";

            int player = 0;
            int computer_choice = 0;

            readplayer(player);
            checplayer(player, computer_choice);

            if (player < 1 || player > 3) {
                i--;
                continue;
            }

            if (player == computer_choice)
            {
                cout << "It's a tie! " << endl;
                system("color 60");
                draws++;
            }
            else if ((player == ennum::paper && computer_choice == ennum::rock) ||
                (player == ennum::rock && computer_choice == ennum::scissors) ||
                (player == ennum::scissors && computer_choice == ennum::paper))
            {
                cout << "You win! " << endl;
                system("color 2F");
                player_score++;
            }
            else
            {
                cout << "\a";
                cout << "Computer wins! " << endl;
                system("color 4F");
                computer_score++;
            }
        }

        displayresult(player_score, computer_score, game, draws);

        cout << "Do you want to play again? (Y/N) ";
        cin >> playAgainChoice;

    } while (playAgainChoice == 'Y' || playAgainChoice == 'y');

    cout << "Thank you for playing! Goodbye! 👋\n";
    return 0;
}