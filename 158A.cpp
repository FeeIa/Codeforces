#include <iostream>

using namespace std;

int main(){
    int n, k; cin >> n >> k;
    int contestant_adv = 0;
    int kth_score;

    for (int i = 1; i <= n; i++){
        int score; cin >> score;

        if (score == 0){
            break;
        }

        if (i < k){
            contestant_adv++;
            continue;
        }

        if (i == k){
            contestant_adv++;
            kth_score = score;
            continue;
        }

        if (i > k && score == kth_score){
            contestant_adv++;
        }
        else{
            break;
        }
    }

    cout << contestant_adv << endl;
    
    return 0;
}