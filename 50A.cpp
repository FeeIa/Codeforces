#include <iostream>

using namespace std;

int main(){
    // better way of doing it mathematically is to just do FLOOR(MN / 2)
    int M, N; cin >> M >> N;
    int amt_of_dominoes;

    if (N % 2 == 0){
        amt_of_dominoes = (N / 2) * M;
    }
    else if (N % 2 != 0){
        amt_of_dominoes = (N - 1) / 2 * M;
        amt_of_dominoes += (M / 2);
    }
    else if(N % 2 != 0 && M % 2 != 0){
        amt_of_dominoes = (N - 1) / 2 * M;
        amt_of_dominoes += (M - 1) / 2;
    }

    cout << amt_of_dominoes << endl;

    return 0;
}