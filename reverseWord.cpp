#include <iostream>
#include <algorithm>
using namespace std;

 string reverseWords(string &s) {
        // code here
    string ans = "";
    
    reverse(s.begin(), s.end());
    
    for(int i=0; i<s.length(); i++){
    string words = "";
        
    while(i<s.length() && s[i] != '.'){
        words += s[i];
        i++;
    }
    reverse(words.begin(), words.end());

    
    if(words.length() > 0)
    ans += "."+words;
    
    }
    return ans.substr(1);
    }
int main() {
    string s = "..Hello.World..";
    cout<<reverseWords(s);

    return 0;
}