class Solution {
public:
    string removeKdigits(string num, int k) {

       if(num.length()==k) return "0";

       stack<char>st;
       int count=k;

       for(int i=0 ; i<num.length() ; i++){

           while(!st.empty() && st.top()>num[i] && count>0){
            st.pop();
            count--;
           }
           st.push(num[i]);
       }

       while(!st.empty() && count!=0){
        st.pop();
        count--;
       }
      vector<char>store;
      while(!st.empty()){
        store.push_back(st.top());
        st.pop();
      }

      while(!store.empty() && store.back()=='0'){
        store.pop_back();
      }

       if(store.size()==0) return "0";

       string ans;
       while(store.size()!=0){
        ans+=store.back();
        store.pop_back();
       }
       return ans;
    }
};