class Solution {
public:
    int largestRectangleArea(vector<int>& h) {
        h.push_back(-1);
        int n=h.size();
        int ma=0;
        stack<int> st;
        for(int i=0;i<n;i++){
            while(!st.empty() && h[i]<=h[st.top()]){
                int ht=h[st.top()];
                st.pop();
                int base=st.empty()?i:((i-st.top())-1);
                ma=max(ma,base*ht);
            }
            st.push(i);
        }
        return ma;
    }
};