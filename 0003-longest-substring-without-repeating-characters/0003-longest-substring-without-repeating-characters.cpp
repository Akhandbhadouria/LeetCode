class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        if(s=="")return 0;
        int i=0;
        int ans=INT_MIN;
        set<char> st;
        for(int j=0;j<s.size();j++){
            if(st.find(s[j])!=st.end()){
                while(st.find(s[j])!=st.end()){
                    st.erase(s[i]);
                    i++;
                }
                st.insert(s[j]);
            }
            st.insert(s[j]);
            ans=max(ans,j-i);

        }
        return ans+1
        ;
    }
};