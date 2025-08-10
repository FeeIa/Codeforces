#include <iostream>
#include <deque>

using namespace std;

int main(){
    int n, t; cin >> n >> t;
    string s; cin >> s;

    string s_copy = s;

    for (int i = 1; i <= t; i++){
        for (int i = 0; i < s_copy.size(); i++){
            if (i != 0){
                if (s_copy[i - 1] == 'B' && s_copy[i] == 'G'){
                    s[i - 1] = 'G';
                    s[i] = 'B';
                }
            }
        }

        s_copy = s;
    }

    cout << s << endl;
    
    return 0;
}