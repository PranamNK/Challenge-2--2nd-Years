#include <iostream>
#include <fstream>
#include <vector>
#include <string>

using namespace std;

int main() {
    ifstream gridFile("../inputs/grid.txt");
    ifstream dirFile("../inputs/directions.txt");
    
    if (!gridFile.is_open() || !dirFile.is_open()) {
        cerr << "Error opening files.\n";
        return 1;
    }

    vector<string> grid;
    string line;

    while (getline(gridFile, line)) {
        if (!line.empty()) grid.push_back(line);
    }

    vector<char> dirs;
    char d;
    while (dirFile >> d) {
        if (d == 'R' || d == 'L')
            dirs.push_back(d);
    }

    for (size_t i = 0; i < grid.size() && i < dirs.size(); ++i) {

        if (dirs[i] == 'R') {
            char last = grid[i].back();
            grid[i].pop_back();
            grid[i].insert(grid[i].begin(), last);
        } 
        else if (dirs[i] == 'L') {
            char first = grid[i].front();
            grid[i].erase(grid[i].begin());
            grid[i].push_back(first);
        }
    }

    string middleRow = grid[grid.size() / 2];

    int sum = 0;
    for (char c : middleRow) sum += c;

    cout << "Clue 1: " << sum << endl;
    return 0;
}
