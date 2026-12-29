class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        unordered_set<int>st(nums.begin(),nums.end());
        int maxlen=0;
        for(int v:st){
            if(st.count(v-1)){
                continue;
            }
            int nextvalue=v+1;
            int len=1;
            while(st.count(nextvalue)){
                nextvalue+=1;
                len++;
            }
            maxlen=max(maxlen,len);
        }
        return maxlen;

    }
};
