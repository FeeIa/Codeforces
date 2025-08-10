#include <iostream>

using namespace std;

int main(){
    int i_loc, j_loc;

    for (int i = 1; i <= 5; i++){
        for (int j = 1; j <= 5; j++){
            int element; cin >> element;

            if (element == 1){
                i_loc = i;
                j_loc = j;
                break;
            }
        }
    }

    cout << abs(j_loc - 3) + abs(i_loc - 3) << endl;

    return 0;
}