#include <iostream>
#include <string>

using namespace std;

struct Game
{
    string places[9];
};

void PrintPole(Game games[])
{
    int i_count=1;
    for (int i = 0; i < 9; i += 3)
    {
        for (int j = 0; j < 9; j += 3)
        {
            cout << games[i].places[j] << " | " << games[i].places[j + 1] << " | " << games[i].places[j + 2] << " || " << games[i + 1].places[j] << " | " << games[i + 1].places[j + 1] << " | " << games[i + 1].places[j + 2] << " || " << games[i + 2].places[j] << " | " << games[i + 2].places[j + 1] << " | " << games[i + 2].places[j + 2] << endl;
            if(i_count!=9)
                if (i_count % 3 == 0)
                    cout << "=====================================" << endl;
                else
                    if (i_count < 9)
                        cout<< "-------------------------------------" << endl;
            i_count++;
        }
    }
}

void Logic(Game games[], int &winner, int finished[])
{
    for(int i=0;i<9;i++)
    {

        //X

        if (games[i].places[0] == "X" && games[i].places[4] == "X" && games[i].places[8] == "X")
        {
            finished[i] = 1;
            for (int j = 0; j < 9; j++)
                games[i].places[j] = " ";
            for (int j = 0; j < 9; j += 2)
                games[i].places[j] = "X";
            cout << "Game " << i + 1 << " finished!\n\n";
            break;
        }
        if(games[i].places[0] == "X" && games[i].places[1] == "X" && games[i].places[2] == "X")
        {
            finished[i] = 1;
            for (int j = 0; j < 9; j++)
                games[i].places[j] = " ";
            for (int j = 0; j < 9; j += 2)
                games[i].places[j] = "X";
            cout << "Game " << i + 1 << " finished!\n\n";
            break;
        }
        if (games[i].places[0] == "X" && games[i].places[3] == "X" && games[i].places[6] == "X")
        {
            finished[i] = 1;
            for (int j = 0; j < 9; j++)
                games[i].places[j] = " ";
            for (int j = 0; j < 9; j += 2)
                games[i].places[j] = "X";
            cout << "Game " << i + 1 << " finished!\n\n";
            break;
        }
        if (games[i].places[0] == "X" && games[i].places[4] == "X" && games[i].places[8] == "X")
        {
            finished[i] = 1;
            for (int j = 0; j < 9; j++)
                games[i].places[j] = " ";
            for (int j = 0; j < 9; j += 2)
                games[i].places[j] = "X";
            cout << "Game " << i + 1 << " finished!\n\n";
            break;
        }
        if (games[i].places[3] == "X" && games[i].places[4] == "X" && games[i].places[5] == "X")
        {
            finished[i] = 1;
            for (int j = 0; j < 9; j++)
                games[i].places[j] = " ";
            for (int j = 0; j < 9; j += 2)
                games[i].places[j] = "X";
            cout << "Game " << i + 1 << " finished!\n\n";
            break;
        }
        if (games[i].places[6] == "X" && games[i].places[7] == "X" && games[i].places[8] == "X")
        {
            finished[i] = 1;
            for (int j = 0; j < 9; j++)
                games[i].places[j] = " ";
            for (int j = 0; j < 9; j += 2)
                games[i].places[j] = "X";
            cout << "Game " << i + 1 << " finished!\n\n";
            break;
        }
        if (games[i].places[1] == "X" && games[i].places[4] == "X" && games[i].places[7] == "X")
        {
            finished[i] = 1;
            for (int j = 0; j < 9; j++)
                games[i].places[j] = " ";
            for (int j = 0; j < 9; j += 2)
                games[i].places[j] = "X";
            cout << "Game " << i + 1 << " finished!\n\n";
            break;
        }
        if (games[i].places[3] == "X" && games[i].places[5] == "X" && games[i].places[8] == "X")
        {
            finished[i] = 1;
            for (int j = 0; j < 9; j++)
                games[i].places[j] = " ";
            for (int j = 0; j < 9; j += 2)
                games[i].places[j] = "X";
            cout << "Game " << i + 1 << " finished!\n\n";
            break;
        }
        if (games[i].places[2] == "X" && games[i].places[4] == "X" && games[i].places[6] == "X")
        {
            finished[i] = 1;
            for (int j = 0; j < 9; j++)
                games[i].places[j] = " ";
            for (int j = 0; j < 9; j += 2)
                games[i].places[j] = "X";
            cout << "Game " << i + 1 << " finished!\n\n";
            break;
        }

        //O

        if (games[i].places[0] == "O" && games[i].places[4] == "O" && games[i].places[8] == "O")
        {
            finished[i] = 2;
            for (int j = 0; j < 9; j++)
                games[i].places[j] = " ";
            for (int j = 0; j < 9; j++)
            {
                if (j == 4)
                    continue;
                games[i].places[j] = "O";
            }
            cout << "Game " << i + 1 << " finished!\n\n";
            break;
        }
        if (games[i].places[0] == "O" && games[i].places[1] == "O" && games[i].places[2] == "O")
        {
            finished[i] = 2;
            for (int j = 0; j < 9; j++)
                games[i].places[j] = " ";
            for (int j = 0; j < 9; j++)
            {
                if (j == 4)
                    continue;
                games[i].places[j] = "O";
            }
            cout << "Game " << i + 1 << " finished!\n\n";
            break;
        }
        if (games[i].places[0] == "O" && games[i].places[3] == "O" && games[i].places[6] == "O")
        {
            finished[i] = 2;
            for (int j = 0; j < 9; j++)
                games[i].places[j] = " ";
            for (int j = 0; j < 9; j++)
            {
                if (j == 4)
                    continue;
                games[i].places[j] = "O";
            }
            cout << "Game " << i + 1 << " finished!\n\n";
            break;
        }
        if (games[i].places[0] == "O" && games[i].places[4] == "O" && games[i].places[8] == "O")
        {
            finished[i] = 2;
            for (int j = 0; j < 9; j++)
                games[i].places[j] = " ";
            for (int j = 0; j < 9; j++)
            {
                if (j == 4)
                    continue;
                games[i].places[j] = "O";
            }
            cout << "Game " << i + 1 << " finished!\n\n";
            break;
        }
        if (games[i].places[3] == "O" && games[i].places[4] == "O" && games[i].places[5] == "O")
        {
            finished[i] = 2;
            for (int j = 0; j < 9; j++)
                games[i].places[j] = " ";
            for (int j = 0; j < 9; j++)
            {
                if (j == 4)
                    continue;
                games[i].places[j] = "O";
            }
            cout << "Game " << i + 1 << " finished!\n\n";
            break;
        }
        if (games[i].places[6] == "O" && games[i].places[7] == "O" && games[i].places[8] == "O")
        {
            finished[i] = 2;
            for (int j = 0; j < 9; j++)
                games[i].places[j] = " ";
            for (int j = 0; j < 9; j++)
            {
                if (j == 4)
                    continue;
                games[i].places[j] = "O";
            }
            cout << "Game " << i + 1 << " finished!\n\n";
            break;
        }
        if (games[i].places[1] == "O" && games[i].places[4] == "O" && games[i].places[7] == "O")
        {
            finished[i] = 2;
            for (int j = 0; j < 9; j++)
                games[i].places[j] = " ";
            for (int j = 0; j < 9; j++)
            {
                if (j == 4)
                    continue;
                games[i].places[j] = "O";
            }
            cout << "Game " << i + 1 << " finished!\n\n";
            break;
        }
        if (games[i].places[3] == "O" && games[i].places[5] == "O" && games[i].places[8] == "O")
        {
            finished[i] = 2;
            for (int j = 0; j < 9; j++)
                games[i].places[j] = " ";
            for (int j = 0; j < 9; j++)
            {
                if (j == 4)
                    continue;
                games[i].places[j] = "O";
            }
            cout << "Game " << i + 1 << " finished!\n\n";
            break;
        }
        if (games[i].places[2] == "O" && games[i].places[4] == "O" && games[i].places[6] == "O")
        {
            finished[i] = 2;
            for (int j = 0; j < 9; j++)
                games[i].places[j] = " ";
            for (int j = 0; j < 9; j++)
            {
                if (j == 4)
                    continue;
                games[i].places[j] = "O";
            }
            cout << "Game " << i + 1 << " finished!\n\n";
            break;
        }
    }
}

void Play(Game games[])
{
    int game_num;
    int place_num;
    int finished[9]{ 0,0,0,0,0,0,0,0,0 };
    int winner = 0;
    bool valid_game = false;
    bool valid_place = false;
    int turn = 1;
    while (winner == 0)
    {
        valid_game = false;
        valid_place = false;
        cout << endl << endl << "Player " << turn << " on turn!\nSelect the game: ";
        cin >> game_num;
        while (!valid_game)
        {
            if (game_num > 9 || game_num < 1)
            {
                cout << "You tried invalid game! Try another game: ";
                cin >> game_num;
            }
            else
            {
                if (finished[game_num-1] != 0)
                {
                    cout << "Game already finished! Try another game: ";
                    cin >> game_num;
                }
                else
                    valid_game = true;
            }
        }   
        cout << "Select the place: ";
        cin >> place_num;
        while (!valid_place)
        {
            if (place_num > 9 || place_num < 1)
            {
                cout << "You tried invalid place! Try another place: ";
                cin >> place_num;
            }
            else if (games[game_num - 1].places[place_num - 1] != " ")
            {
                cout << "Place already taken! Try another place: ";
                cin >> place_num;
            }
            else
                valid_place = true;
        }
        if (turn == 1)
        {
            games[game_num - 1].places[place_num - 1] = "X";
            turn = 2;
        }
        else if (turn == 2)
        {
            games[game_num - 1].places[place_num - 1] = "O";
            turn = 1;
        }
        cout << endl;
        Logic(games, winner, finished);
        PrintPole(games);
        game_num = -1;
        place_num = -1;
    }

}


int main()
{
    Game games[9];
    for (int i = 0; i < 9; i++)
        for (int j = 0; j < 9; j++)
            games[i].places[j] = " ";
    PrintPole(games);
    Play(games);
    return 0;
}