#include <iostream>
#include <fstream>
#include <filesystem>
#include <vector>
#include <string>

using namespace std;
using namespace filesystem;

struct BoardSize{
    int height;
    int width;
};

struct Board{
    BoardSize size;
    vector<vector<int>> cells;
};

Board read_board(string input_file_path);
void print_board(Board board);

int main(){
    string myText;
    string file_path = "input/board_01.txt";
    Board board = read_board(file_path);
    ifstream MyReadFile(file_path);

    cout << "Board: " << file_path << "\n";
    cout << "Width: " << board.size.width << " Height: " << board.size.height << "\n\n";

    print_board(board);

    MyReadFile.close();

}

Board read_board(string input_file_path){

    ifstream MyReadFile(input_file_path);
    string line;
    int height = 0;

    vector<vector<int>> board;

    while (getline (MyReadFile, line)) {
        height += 1;
        vector<int> cells;
        for (char c : line) {
            cells.push_back(c - '0');
        }

        board.push_back(cells);
    }

    MyReadFile.close();

    int width = line.length();

    // Return Height, Width

    return {height, width, board};

}

void print_board(Board board){

    vector<vector<int>> cells = board.cells;

    for(vector<int>row :cells){
        cout<<"|-|-|-|-|-|"
        for(int cell: row ){
            cout << cell << " ";
        }
        cout << "\n";
    }
}
