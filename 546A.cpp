#include <iostream>
#include <cmath>

using namespace std;

int main(){
    int k, n, w; cin >> k >> n >> w;

    int money_needed = w * (k + w * k) / 2;

    cout << max(0, money_needed - n) << endl;
    
    return 0;
}