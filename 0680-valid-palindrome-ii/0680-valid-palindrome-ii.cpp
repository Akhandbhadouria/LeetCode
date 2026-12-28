class Solution {
public:
 bool palind(const string& s, int left, int right) {
        while (left < right) {
            if (s[left] != s[right]) return false;
            left++;
            right--;
        }
        return true;
    }
    bool validPalindrome(string s) {
        int st=0;
        int e=s.size()-1;
        int skp=0;
        while(st<e){
            if(s[st]!=s[e] && skp==1){
                return false;
            }
            else if(s[st]!=s[e]){
                skp++;
                if(s[st]==s[e-1] && palind(s,st,e-1)){
                    return true;
                }
                if(s[st+1]==s[e] && palind(s,st+1,e)){
                    return true;
                }
                return false;
                // st++;
                // e--;
            }
            st++;
            e--;
        }
        return true;

    }
};