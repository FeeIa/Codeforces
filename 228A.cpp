#include <iostream>
#include <vector>
#include <set>

using namespace std;

int main(){
    vector<long long> shoes(4);

    for (int i = 0; i < 4; i++){
        cin >> shoes[i];
    }

    set<long long> distinct_shoes(shoes.begin(), shoes.end());

    cout << (shoes.size() - distinct_shoes.size()) << endl;
    
    return 0;
}