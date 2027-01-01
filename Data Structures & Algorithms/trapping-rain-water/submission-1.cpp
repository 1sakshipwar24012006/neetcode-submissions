class Solution {
public:
    int trap(vector<int>& height) {
        int n= height.size();
        stack<int>st;
        int w=0;
        for(int i=0;i<n;i++){
            while(!st.empty() && height[i] > height[st.top()]) {
            int b=st.top();
            st.pop();
            if(st.empty()) break;
            int l=st.top();
            int width=i-l-1;
            int a=min(height[i],height[l])-height[b];
            w+=width*a;
        }
        st.push(i);
    }
    return w;
    }
};
