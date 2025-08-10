#include <iostream>
#include <cstring>

using namespace std;

int main(){
    string first_string, second_string; 
    cin >> first_string >> second_string;

    for (int i = 0; i < first_string.size(); i++){
        if (tolower(first_string[i]) != tolower(second_string[i])){
            char fs_c = tolower(first_string[i]);
            char ss_c = tolower(second_string[i]);

            if (fs_c == ss_c) cout << "0" << endl;
            else if (fs_c > ss_c) cout << "1" << endl;
            else if (fs_c < ss_c) cout << "-1" << endl;

            return 0;
        }
    }

    cout << "0" << endl;

    return 0;
}