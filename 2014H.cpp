#include <iostream>

using namespace std;

int main(){
    int t; cin >> t;
    while (t--){
        int n, k; cin >> n >> k;

        int robin_gold = 0, person_gave = 0;

        for (int i = 0; i < n; i++){
            int person_gold; cin >> person_gold;

            if (robin_gold != 0 && person_gold == 0){
                robin_gold--;
                person_gave++;
            }
            if (person_gold >= k) robin_gold += person_gold;
        }

        cout << person_gave << endl;
    }
    
    return 0;
}