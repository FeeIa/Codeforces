#include <iostream>
#include <set>

using namespace std;

int main(){
    string user_name; cin >> user_name;
    set<char> set(user_name.begin(), user_name.end());
    
    cout << (set.size() % 2 == 0 ? "CHAT WITH HER!" : "IGNORE HIM!") << endl;

    return 0;
}