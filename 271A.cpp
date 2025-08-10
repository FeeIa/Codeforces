#include <iostream>
#include <string>
#include <set>

using namespace std;

int main(){
    int y; cin >> y;

    while (true){
        y++;

        string y_str = to_string(y);
        set<int> y_set(y_str.begin(), y_str.end());

        if (y_set.size() == y_str.size()){
            break;
        }
    }

    cout << y << endl;
    
    return 0;
}