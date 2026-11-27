class Solution {
public:
    bool isAnagram(string s, string t) {
        if(s.size() != t.size()) return false;
        vector<int> sc(26,0);
        vector<int> tc(26,0);
        for(char c:s){
            sc[c-'a']++;
        }
        for(char c:t){
            tc[c-'a']++;
        }
        if(tc == sc) return true;
        else return false;
    }
};
