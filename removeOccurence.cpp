#include <iostream>
using namespace std;

void removeCharacter(string &s, char c) {
        // code here
        while(s.length() > 0 && s.find(c) < s.length()){
            s.erase(s.find(c), 1);
        }
    }

int main() {
    string s = "geeksforgeeks";

    removeCharacter(s, 'e');

    cout << s;

    return 0;
}