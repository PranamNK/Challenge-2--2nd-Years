#include <bits/stdc++.h>
using namespace std;

bool isPrime(int n) {
    if(n<2) return false;
    for(int i=2;i*i<=n;i++)
        if(n%i==0) return false;
    return true;
}

int main() {
    vector<int> elements = {2, 7, 10, 11, 13, 4, 5};
    vector<int> state(elements.size(), 0);

    for(int i=0;i<elements.size();i++){
        int x = elements[i];
        if(isPrime(x)) {
            state[i] = 3;  
        }
        else if(x%2==0) {
            state[i] = min(3,state[i]+1); 
        }  
      }

    int clue3 = 0;
    for(int s : state) if(s==3) clue3++;
    cout << "Clue 3 = " << clue3 << endl;

    return 0;
}
