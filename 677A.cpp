#include <iostream>

using namespace std;

int main(){
    int n, h; cin >> n >> h;

    int min_width = 0;

    for (int i = 0; i < n; i++){
        int height; cin >> height;

        if (height > h) min_width += 2;
        else min_width++;
    }

    cout << min_width << endl;
    
    return 0;
}