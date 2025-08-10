#include <iostream>

using namespace std;

int main(){
    int t; cin >> t;

    while (t > 0) {
        string s; cin >> s;
        cout << s.substr(0, s.size() - 2) + 'i' << endl;
        t--;
    }
    
    return 0;
}