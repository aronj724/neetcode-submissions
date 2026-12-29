#include <algorithm>
class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        vector<vector<string>> output = {};
        vector<string> sorted_strings;
        for(int i = 0; i < strs.size(); i++){
            string sorted_word = strs[i];
            sort(sorted_word.begin(), sorted_word.end());
            sorted_strings.push_back(sorted_word);
        }
        unordered_map<string, int> sorted_strings_index_map;
        for(int i = 0; i < sorted_strings.size(); i++){
            string original_string = strs[i];
            string sorted_string = sorted_strings[i];
            if(!sorted_strings_index_map.contains(sorted_string)){
                int new_index = output.size();
                sorted_strings_index_map.insert({sorted_string, new_index}); 
                output.push_back({original_string});

            }
            else{
                int index = sorted_strings_index_map.at(sorted_string);
                output[index].push_back(original_string);
            }
        }   
        return output;
    }


};
