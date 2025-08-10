#include <iostream>

using namespace std;

int main(){
    int x; cin >> x;
    int steps = 0;

    for (int d = 5; d >= 1; d--){
        steps += x / d;
        x %= d;
    }

    cout << steps << endl;
    
    return 0;
}