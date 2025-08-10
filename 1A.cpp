#include <iostream>

using namespace std;

int main(){
    long long n, m, a; cin >> n >> m >> a;

    long long y_axis = n / a + ((n % a != 0) ? 1 : 0);
    long long x_axis = m / a + ((m % a != 0) ? 1 : 0);

    cout << y_axis * x_axis << endl;
    
    return 0;
}