#include <iostream>

using namespace std;

int main(){
    string first, second; cin >> first >> second;

    for (int i = 0; i < first.size(); i++){
        cout << ((int) first[i] ^ (int) second[i]);
    }

    cout << endl;

    return 0;
}