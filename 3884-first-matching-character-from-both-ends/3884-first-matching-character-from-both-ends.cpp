class Solution {
public:
    int firstMatchingIndex(string s) {
        int i = 0;
        int j = s.length()-1;
        int ans = -1;
        while(i<=j){
            if(s[i]==s[j]){
                return i;
                break;
            }
            i++;
            j--;
        }
        return ans;

    }
};