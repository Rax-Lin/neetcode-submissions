class Solution {
public:
    bool isAnagram(string s, string t) {
        if(s.length() != t.length()) return false;
        unordered_map<char,int> target;
        for(int i = 0; i < s.length(); i++){
            target[s[i]]++;
        }
        for(int i = 0; i < t.length(); i++){
            target[t[i]]--;
            if(target[t[i]] < 0) return false;
        }
        return true;
    }
};
