#include <iostream>
#include <vector>
#include <algorithm>
#define ll long long
#define v vector

using namespace std;

int main(){
    ll n; cin >> n;
    ll l, r;
    v<ll> nums(n);

    for (int i = 0; i < n; i++) {
        cin >> nums[i];
    }

    stable_sort(nums.begin(), nums.end());
    ll min = nums[1] - nums[0], count = 1;
    for (int i = 1; i < nums.size() - 1; i++) {
        ll d = nums[i+1] - nums[i];
        if (d < min) {
            min = d;
            count = 1;
        }
        else if (d == min) count++;
    }
    cout << min << " " << count << endl;

    return 0;
}