#include <iostream>

using namespace std;

int main(){
    string s; cin >> s;

    int upper = 0, lower = 0;

    for (char c : s){
        if (isupper(c)) upper++;
        else if (islower(c)) lower++;
    }

    for (char& c : s){
        c = (upper <= lower) ? tolower(c) : toupper(c);
    }
    
    cout << s << endl;
    
    return 0;
}