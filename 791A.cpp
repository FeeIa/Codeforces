#include <iostream>

using namespace std;

int main(){
    int a, b; cin >> a >> b;
    int year = 0;

    while (true){
        if (a > b) break;
        
        year++;
        a *= 3;
        b *= 2;
    }

    cout << year << endl;
    
    return 0;
}