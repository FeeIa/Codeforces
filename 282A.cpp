#include <iostream>

using namespace std;

int main(){
    int n; cin >> n;
    int plus_amount = 0, sub_amount = 0;

    for (int i = 0; i < n; i++){
        string statement; cin >> statement;

        if (statement == "++X" || statement == "X++"){
            plus_amount++;
        }
        else{
            sub_amount++;
        }
    }

    cout << plus_amount - sub_amount << endl;
    
    return 0;
}