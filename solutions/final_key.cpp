#include <iostream>
using namespace std;

int main()
{
    int clue1 = 385, clue2 = 4, clue3 = 4;

    string hex = "";
    int x = clue1;

    if (x == 0)
        hex = "0";

    while (x > 0)
    {
        int r = x % 16;
        char digit;

        if (r < 10)
            digit = '0' + r;
        else
            digit = 'a' + (r - 10); // 10 → a, 11 → b ...

        hex = digit + hex;
        x = x / 16;
    }

    string repeated = "";
    for (int i = 0; i < clue3; i++)
    {
        repeated += to_string(clue2);
    }

    cout << hex << "-" << repeated;

    return 0;
}
