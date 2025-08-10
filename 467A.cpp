#include <iostream>

using namespace std;

int main(){
    int n; cin >> n;
    int avl_room = 0;

    for (int i = 0; i < n; i++){
        int p, q; cin >> p >> q;

        if (q - p >= 2) avl_room++;
    }

    cout << avl_room << endl;
    
    return 0;
}