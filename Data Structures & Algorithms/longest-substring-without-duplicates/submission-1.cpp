class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int n= s.length();
        int i = 0;
        int maxlen = 0;
        vector<int> lastSeen(128,-1);
        for(int j = 0;j<n;j++){
            if(lastSeen[s[j]]>=i){
                i = lastSeen[s[j]]+1;
            }
            lastSeen[s[j]] = j;
            maxlen = max(maxlen,j-i+1);
        }
        return maxlen;
        
        }
};
