#include <iostream>
#include <unordered_map>

using namespace std;

int main(){
    unordered_map<char, int> dict;

    int n; string str;
    cin >> n >> str;

    for (int i = 0; i < n; i++){
        char c = tolower(str[i]);

        if (dict.count(c) > 0){
            dict[c]++;
        }
        else{
            dict.insert({c, 1});
        }

        if (dict.size() == 26){
            cout << "YES" << endl;
            return 0;
        }
    }

    cout << "NO" << endl;
    return 0;
}