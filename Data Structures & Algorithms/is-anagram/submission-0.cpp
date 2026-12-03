class Solution {
public:
    bool isAnagram(string s, string t) {
        vector<int> freq(26,0);
        for(char x:s){
            freq[x-'a']++;
        }
        for(char x:t){
            freq[x-'a']--;
        }
        vector<int> check(26,0);
        if(check==freq) return true;
        return false;
    }
};
