#include <iostream>
#include <vector>
#define ll long long
#define v vector

using namespace std;

int main(){
    int n; cin >> n;
    ll sum = 0;

    for (int i = 0; i < n; i++) {
        ll a; cin >> a;

        if (a > 1) sum += a - 1;
        
        if (sum & 1) {
            cout << "1" << endl;
        }
        else {
            cout << "2" << endl;
        }
    }
    
    return 0;
}