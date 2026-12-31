class Solution {
public:
    bool isPalindrome(string s) {
        int i=0;
        string t;
        for(int i=0;i<s.size();i++){
            if(isalpha(s[i]) || isdigit(s[i])) t+=tolower(s[i]);
            else continue;
        }
        int j=t.size()-1;
        while(i<j){
            if(t[i]!=t[j]) return false;
            i++;j--;
        }
        return true;
    }
};
