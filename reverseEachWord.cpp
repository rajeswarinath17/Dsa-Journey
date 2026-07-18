#include <iostream>
#include<algorithm>
using namespace std;

 string reverseWords(string &s) {
        // code here
    string ans = "";
    
    for(int i=0; i<s.length(); i++){
    string words = "";
        
    while(i<s.length() && s[i] != ' '){
        words += s[i];
        i++;
    }
    reverse(words.begin(), words.end());
    
   
    if(words.length() > 0){
    if(!ans.empty()){
        ans += ' ' ;
    }
        ans += words;

}
    }
    return ans;
    }
int main() {
    string s = " Hello World ";
    cout<<reverseWords(s);

    return 0;
}