#include <iostream>
#include <set>

using namespace std;

int main(){
    string s; cin >> s;
    set<char> vows = {'a', 'i', 'u', 'e', 'o', 'y'};
    string res;

    for (char c : s) {
        if (vows.find(tolower(c)) == vows.end()) {
            res += '.';
            res += tolower(c);
        }
    }

    cout << res << endl;

    return 0;
}