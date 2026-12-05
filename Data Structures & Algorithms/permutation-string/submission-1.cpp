class Solution {
public:
    bool checkInclusion(string s1, string s2) {
        if(s1.length() > s2.length()) return false;
        unordered_map<char,int> target_string;
        for(int i = 0; i < s1.length(); i++){
            target_string[s1[i]]++; 
        }
        unordered_map<char,int> tmp_map;
        for(int i = 0; i <= s2.length()-s1.length(); i++){
            tmp_map = target_string;
            bool pass = true;
            for(int j = i; j < i+s1.length(); j++){
                if(tmp_map[s2[j]] > 0) tmp_map[s2[j]]--;
                else{
                    pass = false;
                    break;
                }
            }
            if(pass) return true;
        }
        return false;
    }
};
