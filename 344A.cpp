#include <iostream>

using namespace std;

int main(){
    int n; cin >> n;

    int last_magnet;
    int group_formed = 1;

    for (int i = 1; i <= n; i++){
        int magnet; cin >> magnet;

        if (i != 1){
            if (last_magnet != magnet){
                group_formed++;
            }
        }

        last_magnet = magnet;
    }

    cout << group_formed << endl;
    
    return 0;
}