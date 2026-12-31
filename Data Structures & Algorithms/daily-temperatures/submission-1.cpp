class Solution {
public:
    vector<int> dailyTemperatures(vector<int>& temperatures) {
        int n=temperatures.size();
        vector<int>res(n,0);
        stack<int>st;
        for(int i=n-1;i>=0;i--){
            while(!st.empty()&&temperatures[st.top()]<=temperatures[i]){
                    st.pop();
                }
            if(st.empty()){
                res[i]=-1;
            }
            else{
                res[i]=st.top();
            }
             st.push(i);
        }
        vector<int>ans(n,0);
        for(int i=0;i<n;i++){
            if(res[i]!=-1){
                ans[i]=res[i]-i;
            }
            else{
                ans[i]=0;
            }
        }
        return ans;
    }
};
