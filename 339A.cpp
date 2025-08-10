#include <iostream>
#include <algorithm>
#include <vector>

using namespace std;

int main(){
    string s; cin >> s;
    
    vector<char> nums;
    for (char c : s){

        if (isdigit(c)){
            nums.push_back(c);
        }
    }

    auto comp = [] (char a, char b){
        return a < b;
    };

    sort(nums.begin(), nums.end(), comp);

    for (int i = 0; i < nums.size(); i++){
        if (i == nums.size() - 1){
            cout << nums[i] << endl;
            break;
        }
        
        cout << nums[i] << "+";
    }
    
    return 0;
}