
#include <iostream>
#include <limits>
#include <cstdlib>
#include <string>

using namespace std;

// Global variables
char board[3][3];

int playerDWins = 0;
int playerEWins = 0;
int draws = 0;
int totalRounds = 0;

// Clear console screen
void clearScreen()
{
    system("cls");
}

// Reset game board
void resetBoard()
{
    char position = '1';

    for (int i = 0; i < 3; i++)
    {
        for (int j = 0; j < 3; j++)
        {
            board[i][j] = position++;
        }
    }
}

// Display scoreboard
void displayScore()
{
    cout << "\n========== SCOREBOARD ==========\n";

    cout << "Player D wins: " << playerDWins << endl;
    cout << "Player E wins: " << playerEWins << endl;
    cout << "Draws:         " << draws << endl;
    cout << "Total rounds:  " << totalRounds << endl;

    cout << "================================\n";
}

// Display game board
void displayBoard()
{
    clearScreen();

    cout << "\n";
    cout << "================================\n";
    cout << "          TIC TAC TOE\n";
    cout << "================================\n";

    displayScore();

    cout << "\nPlayer D: D";
    cout << "          Player E: E\n\n";

    for (int i = 0; i < 3; i++)
    {
        cout << "              ";

        for (int j = 0; j < 3; j++)
        {
            cout << board[i][j];

            if (j < 2)
                cout << " | ";
        }

        cout << endl;

        if (i < 2)
            cout << "             -----------\n";
    }

    cout << "\n";
}

// Check winner
bool checkWinner(char player)
{
    // Check rows
    for (int i = 0; i < 3; i++)
    {
        if (board[i][0] == player &&
            board[i][1] == player &&
            board[i][2] == player)
        {
            return true;
        }
    }

    // Check columns
    for (int j = 0; j < 3; j++)
    {
        if (board[0][j] == player &&
            board[1][j] == player &&
            board[2][j] == player)
        {
            return true;
        }
    }

    // First diagonal
    if (board[0][0] == player &&
        board[1][1] == player &&
        board[2][2] == player)
    {
        return true;
    }

    // Second diagonal
    if (board[0][2] == player &&
        board[1][1] == player &&
        board[2][0] == player)
    {
        return true;
    }

    return false;
}

// Check whether the board is full
bool isDraw()
{
    for (int i = 0; i < 3; i++)
    {
        for (int j = 0; j < 3; j++)
        {
            if (board[i][j] != 'D' &&
                board[i][j] != 'E')
            {
                return false;
            }
        }
    }

    return true;
}

// Wait for user to press Enter
void waitForEnter()
{
    cout << "\nPress ENTER to continue...";

    cin.ignore(
        numeric_limits<streamsize>::max(), '\n'
    );

    cin.get();
}

// Handle player movement
bool makeMove(char player)
{
    int choice;

    cout << "Player " << player
         << ", choose position (1-9): ";

    if (!(cin >> choice))
    {
        cout << "\nInvalid input! Please enter a number.\n";

        cin.clear();

        waitForEnter();

        return false;
    }

    // Validate position
    if (choice < 1 || choice > 9)
    {
        cout << "\nInvalid position! Choose between 1 and 9.\n";

        waitForEnter();

        return false;
    }

    // Convert position into row and column
    int row = (choice - 1) / 3;
    int col = (choice - 1) % 3;

    // Check occupied position
    if (board[row][col] == 'D' ||
        board[row][col] == 'E')
    {
        cout << "\nThis position is already occupied!\n";

        waitForEnter();

        return false;
    }

    // Place player's symbol
    board[row][col] = player;

    return true;
}

// Update scoreboard
void updateScore(char winner)
{
    if (winner == 'D')
    {
        playerDWins++;
    }
    else if (winner == 'E')
    {
        playerEWins++;
    }
}

// Display final game result
void displayResult(char winner)
{
    displayBoard();

    if (winner == 'D')
    {
        cout << "\nCONGRATULATIONS!\n";
        cout << "PLAYER D WINS!\n";
    }
    else if (winner == 'E')
    {
        cout << "\nCONGRATULATIONS!\n";
        cout << "PLAYER E WINS!\n";
    }
    else
    {
        cout << "\nTHE GAME IS A DRAW!\n";
    }
}

// Main game logic
void playGame()
{
    char currentPlayer = 'D';

    while (true)
    {
        displayBoard();

        if (!makeMove(currentPlayer))
        {
            continue;
        }

        // Check winner
        if (checkWinner(currentPlayer))
        {
            totalRounds++;

            updateScore(currentPlayer);

            displayResult(currentPlayer);

            break;
        }

        // Check draw
        if (isDraw())
        {
            totalRounds++;
            draws++;

            displayResult(' ');

            break;
        }

        // Switch players
        if (currentPlayer == 'D')
        {
            currentPlayer = 'E';
        }
        else
        {
            currentPlayer = 'D';
        }
    }
}

// Ask whether players want another round
bool playAgain()
{
    char answer;

    while (true)
    {
        cout << "\nDo you want to play again? (Y/N): ";

        if (!(cin >> answer))
        {
            cin.clear();
            cin.ignore(
                numeric_limits<streamsize>::max(), '\n'
            );

            cout << "Invalid input. Try again.\n";
            continue;
        }

        if (answer == 'Y' || answer == 'y')
        {
            return true;
        }

        if (answer == 'N' || answer == 'n')
        {
            return false;
        }

        cout << "Please enter Y or N.\n";
    }
}

// Display final statistics
void displayFinalStatistics()
{
    clearScreen();

    cout << "\n";
    cout << "================================\n";
    cout << "       FINAL GAME STATISTICS\n";
    cout << "================================\n";

    displayScore();

    if (playerDWins > playerEWins)
    {
        cout << "\nOVERALL WINNER: PLAYER D!\n";
    }
    else if (playerEWins > playerDWins)
    {
        cout << "\nOVERALL WINNER: PLAYER E!\n";
    }
    else
    {
        cout << "\nOVERALL RESULT: DRAW!\n";
    }

    cout << "\nThank you for playing!\n";
}

// Main function
int main()
{
    bool again;

    do
    {
        resetBoard();

        playGame();

        again = playAgain();

    }
    while (again);

    displayFinalStatistics();

    return 0;
}
