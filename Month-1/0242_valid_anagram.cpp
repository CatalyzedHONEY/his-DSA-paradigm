#include <iostream>
#include <string>
using namespace std;

class Solution {
public:
    bool isAnagram(string s, string t) {
        if(s.length() != t.length()){
            return false;
        }

        int count[26] = {0}; // this{0} initializes the value "0" at everg index, otherwise its a garbage value (by default)!
        for(int i = 0;  i < s.size(); i++){
            count[s[i] - 'a']++;
            count[t[i] - 'a']--;
        }

        for(int i = 0; i < 26; i++){
            if(count[i] != 0){
                return false;
            }
        }
        return true;
        
    }
};

int main(){
    Solution z;
    if(z.isAnagram("listen", "silent")){
      cout << "Anagram" << endl;
    }
    else{
      cout << "NOT an anagram"<< endl;
    }
    return 0;
}