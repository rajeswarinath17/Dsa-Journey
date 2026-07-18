#include <iostream>
#include <vector>
using namespace std;

vector<int> countOddEven(vector<int> &arr) {
        // your code here
        int even = 0;
        int odd = 0;

        vector<int> ans(2);

        for(int n: arr){
            if(n%2==0){
             even++;
            }else{
              odd++;
            }
        }
        return{odd, even};
    }
int main() {
    vector<int> arr = {1, 2, 3, 4, 5};

    vector<int> ans = countOddEven(arr);

    cout << "Odd = " << ans[0] << endl;
    cout << "Even = " << ans[1] << endl;

    return 0;
}