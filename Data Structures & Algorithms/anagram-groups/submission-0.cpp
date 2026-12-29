class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        map<map<char, int>, int> dictionaries;
        vector<vector<string>> output;
        for(int i = 0; i < strs.size(); i++){
            map<char, int> dict = get_character_map(strs[i]);
            if(dictionaries.count(dict)){
                output[dictionaries.at(dict)].push_back(strs[i]);
            }
            else{
                dictionaries[dict] = output.size();

                output.push_back({strs[i]});

            }
        }
        return output;
    }

    map<char, int> get_character_map(string str){
        map<char, int> dict;
        for(int i = 0; i < str.size(); i++){
            dict[str[i]]++;
        }
        return dict;
    } 
};