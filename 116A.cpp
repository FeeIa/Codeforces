#include <iostream>
#include <vector>

using namespace std;

int main(){
    int n; cin >> n;

    int curr_pass = 0;
    int capacity = 0;

    for (int i = 0; i < n; i++){
        int exit, enter; cin >> exit >> enter;
        curr_pass -= exit;
        curr_pass += enter;

        if (curr_pass > capacity) capacity = curr_pass;
    }
    
    cout << capacity << endl;

    return 0;
}