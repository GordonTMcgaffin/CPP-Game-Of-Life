#include <iostream>
#include <fstream>
#include <filesystem>
#include <vector>

using namespace std;
using namespace filesystem;

struct boardInformation
{
    vector<bool> board;
    int width;
    int height;
};

int main()
{
    string file_line;
    ifstream input_file_stream("Input/input.txt");
    path filePath("Input/input.txt");
    vector<bool>
        board;
    while (getline(input_file_stream, file_line))
    {
        for (char c : file_line)
        {
            if (c == '0')
            {
                board.push_back(false);
            }

            if (c == '1')
            {
                board.push_back(true);
            }
        }
    }

    for (const vector<bool> &row : board)
    {

        for (bool element : row)
        {
            if (element)
            {
                cout << "[X]" << " ";
            }
            else
            {
                cout << "[ ]" << " ";
            }
        }
        std::cout << "\n";
    }

    return 0;
}
