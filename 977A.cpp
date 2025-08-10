#include <iostream>

using namespace std;

int main(){
    int n, k; cin >> n >> k;

    for (int op = 1; op <= k; op++){
        if (n % 10 == 0){
            n /= 10;
            continue;
        }

        n--;
    }

    cout << n << endl;

    return 0;
}   