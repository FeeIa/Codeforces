#include <iostream>

using namespace std;

int main(){
    int n; cin >> n;

    float total = 0, orange = 0;

    for (int i = 0; i < n; i++){
        float p; cin >> p;
        total += 100.F;
        orange += p;
    }

    cout << (orange / total) * 100 << endl;
    
    return 0;
}