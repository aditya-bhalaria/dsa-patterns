class Solution {
public:
    vector<int> dailyTemperatures(vector<int>& nums2) {
          stack<int>st;
          vector<int>ans(nums2.size());
          for(int i=nums2.size()-1 ; i>=0 ; i--){

            while(!st.empty() && nums2[i]>=nums2[st.top()]){
                st.pop();
            }

            if(st.empty()){
                st.push(i);
                ans[i]=0;
            }
            else{
            ans[i]=st.top()-i;
            st.push(i);
            // cout << ans[i] << endl;
            }
          }
          return ans;
    }
};