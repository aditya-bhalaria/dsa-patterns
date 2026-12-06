class Solution {
public:
    int largestRectangleArea(vector<int>& heights) {
       int area=0;
       stack<int>st;
       int nse,pse;

       for(int i=0 ; i<heights.size() ; i++){

        while(!st.empty() && heights[st.top()]>heights[i]){
            int element=heights[st.top()]; st.pop();
            nse=i;
            pse=st.empty() ? -1:st.top();
            area=max(area,element*(nse-pse-1));
        }
        st.push(i);
       }

       nse=heights.size();
       while(!st.empty()){
        int ele=heights[st.top()];st.pop();
        pse=st.empty() ? -1:st.top();
        area=max(area,ele*(nse-pse-1));
       }
       return area;
    }
};
