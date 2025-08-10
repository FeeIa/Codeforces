#include <iostream>

using namespace std;

int main(){
    int n; cin >> n;
    int problem_amount = 0;

    for (int i = 0; i < n; i++){
        int yes_count = 0;
        
        for (int j = 1; j <= 3; j++){
            int view; cin >> view;

            if (view == 1) yes_count++;
        }

        if (yes_count >= 2) problem_amount++;
    }

    cout << problem_amount << endl;
    
    return 0;
}