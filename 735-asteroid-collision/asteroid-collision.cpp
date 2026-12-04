class Solution {
public:
    vector<int> asteroidCollision(vector<int>& asteroids) {
        vector<int> ans;
        stack<int> st;
        for(int i=0;i<asteroids.size();i++)
        {
            if(asteroids[i]>0) st.push(asteroids[i]);
            else{
                while(!st.empty() && st.top()<-asteroids[i])
                {
                    st.pop();
                }
                if(st.empty()) ans.push_back(asteroids[i]);
                else if(st.top()==-asteroids[i]) st.pop();
            }
        }
        int n = st.size();
        for(int i=0;i<n;i++)
        {
            ans.push_back(st.top());
            st.pop();
        }
        reverse(ans.end()-n,ans.end());
        return ans;
    }
};