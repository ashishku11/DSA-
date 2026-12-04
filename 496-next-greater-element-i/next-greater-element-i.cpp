class Solution {
public:
    vector<int> nextGreaterElement(vector<int>& nums1, vector<int>& nums2) {
        int n = nums1.size();
        int m = nums2.size();
        vector<int> nge(m);
        stack<int> st;
        vector<int> ans;
        nge[m-1] = -1;
        st.push(nums2[m-1]);
        for(int k=m-2;k>=0;k--){                
            while(st.size()>0 && st.top()<=nums2[k]){
                st.pop();
            }
            if(st.size() == 0) nge[k] = -1;
            else nge[k] = st.top();
            st.push(nums2[k]);
        }
        for(int i=0;i<n;i++){
            int j=0;
            while(j<m && nums2[j] != nums1[i]){
                j++;
            }
            ans.push_back(nge[j]);
        }
        return ans;
        
    }
};