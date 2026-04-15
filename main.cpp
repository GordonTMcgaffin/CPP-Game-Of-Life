//
// Created by gordon on 4/15/26.
//

#include "main.h"
#include <iostream>
#include <fstream>
// #include <filesystem>

using namespace std;

int read_file(string file_path) {
    cout << "Reading file from " << file_path << endl;
    ifstream board(file_path);

    if (!board.is_open()) {
        cout << "Error: Could not open file!" << endl;
        return 1;
    }

    string line;
    while (getline (board, line)) {
        cout << line << endl;
    }

    board.close();
    return 0;
}

int main() {
    cout << "Starting game of life" << endl;
    // cout << filesystem::current_path() << endl;
    read_file("board_01.txt");
    return 0;
}

