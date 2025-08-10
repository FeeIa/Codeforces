#include <iostream>

using namespace std;

int main(){
    int n; cin >> n;

    int odd = 0, even = 0;
    int majority = 100;
    int last_num;
    int last_two_num;

    for (int i = 1; i <= n; i++) {
        int x; cin >> x;

        (x % 2 == 0) ? even++ : odd++;

        if (i <= 3) {
            if (odd >= 2) {
                majority = 0;
            }
            else if (even >= 2) {
                majority = 1;
            }
        }

        if (x % 2 == 0 && majority == 0 || x % 2 != 0 && majority == 1) {
            cout << i << endl;
            break;
        }

        if (i > 1) {
            if (last_num % 2 == 0 && majority == 0 || last_num % 2 != 0 && majority == 1) {
                cout << i - 1 << endl;
                break;
            }
        }

        if (i > 2) {
            if (last_two_num % 2 == 0 && majority == 0 || last_two_num % 2 != 0 && majority == 1) {
                cout << i - 2 << endl;
                break;
            }
        }

        if (i == 1) {
            last_num = x;
        }
        else { 
            last_two_num = last_num;
            last_num = x;
        }
    }
    
    return 0;
}