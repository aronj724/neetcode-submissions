class Solution {
public:
    bool isAnagram(string s, string t) {
        if(s.size() != t.size()){
            return false;
        }
        unordered_map<char, int> character_counts_s;
        unordered_map<char, int> character_counts_t;
        for(int i = 0; i < s.size(); i ++){
            if(character_counts_s.contains(s[i])){
                character_counts_s[s[i]]++;
            }
            else{
                character_counts_s[s[i]] = 1;
            }
            if(character_counts_t.contains(t[i])){
                character_counts_t[t[i]]++;
            }
            else{
                character_counts_t[t[i]] = 1;
            }
        }
        return character_counts_s == character_counts_t;
    }
};
