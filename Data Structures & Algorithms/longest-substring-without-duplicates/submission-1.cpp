class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int n=s.size();
        int maxlen=0;
        vector<int>freq(256,0);
        int i=0;
        for(int j=0;j<n;j++){
            freq[s[j]]++;
            if(freq[s[j]]>1){
                while(freq[s[j]]!=1){
                    freq[s[i]]--;
                    i++;
                }
            }
            maxlen=max(maxlen,j-i+1);
        }
        return maxlen;
    }
};
