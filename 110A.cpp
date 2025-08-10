#include <iostream>
#include <string>

using namespace std;

int main(){
    string n; cin >> n;
    int lucky_digits_amt = 0;

    for (char c : n){
        if (c - '0' == 4 || c - '0' == 7) lucky_digits_amt++;
    }

    string lucky_digits_amt_str = to_string(lucky_digits_amt);

    for (char c : lucky_digits_amt_str){
        if (c - '0' != 4 && c - '0' != 7){
            cout << "NO" << endl;

            return 0;
        }
    }

    cout << "YES" << endl;
    
    return 0;
}