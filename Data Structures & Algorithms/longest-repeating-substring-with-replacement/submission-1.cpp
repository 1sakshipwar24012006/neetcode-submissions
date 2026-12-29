class Solution {
public:
    int characterReplacement(string s, int k) {
        int n=s.size();
        int maxlen=0;
        int maxFreq=0;
        vector<int>freq(26,0);
        int i=0;
        for(int j=0;j<n;j++){
            freq[s[j]-'A']++;
            int len=j-i+1;
            maxFreq = max(maxFreq, freq[s[j] - 'A']);
            while((j - i + 1)-maxFreq>k){
                freq[s[i]-'A']--;
                i++;
            }
            maxlen=max(maxlen,j-i+1);
        }
        return maxlen;
    }
};
