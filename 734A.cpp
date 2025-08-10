#include <iostream>

using namespace std;

int main(){
    int n; cin >> n;
    string outcome; cin >> outcome;

    int A_won = 0, D_won = 0;

    for (char c : outcome){
        (c == 'A') ? A_won++ : D_won++;
    }

    if (A_won == D_won) cout << "Friendship" << endl;
    else if (A_won > D_won) cout << "Anton" << endl;
    else if (D_won > A_won) cout << "Danik" << endl;

    return 0;
}