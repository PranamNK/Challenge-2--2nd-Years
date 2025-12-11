#include <iostream>
#include <string>
using namespace std;

bool isVowel(char c) {
    c = tolower(c);
    return c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u';
}

int main() {
    string s = "socschallenge";

    
    string rev = string(s.rbegin(), s.rend());

    
    string removed = "";
    for (int i = 0; i < rev.size(); i++) {
        if ((i + 1) % 3 != 0) {
            removed += rev[i];
        }
    }

   
    string shifted = "";
    for (char c : removed) {
        shifted += char(c + 2);
    }

   
    int vowelCount = 0;
    for (char c : shifted) {
        if (isVowel(c))
            vowelCount++;
    }

    
    cout << "Original: " << s << endl;
    cout << "Reversed: " << rev << endl;
    cout << "After removing every 3rd char: " << removed << endl;
    cout << "After ASCII +2 shift: " << shifted << endl;
    cout << "Number of vowels: " << vowelCount << endl;

    return 0;
}
