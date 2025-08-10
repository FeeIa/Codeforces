#include <iostream>
#include <vector>

using namespace std;

int main(){
    int n; cin >> n;
    string s; cin >> s;

    vector<char> mod_s;

    for (char c : s){
        if (!mod_s.empty()){
            if (c != mod_s.back()) mod_s.push_back(c);

            continue;
        }

        mod_s.push_back(c);
    }

    cout << s.size() - mod_s.size() << endl;
    
    return 0;
}