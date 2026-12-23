class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        std::unordered_map<string, vector<string>> anagram;
        vector<vector<string>> result;

        for(auto word : strs){
            string key = word;
            sort(key.begin(), key.end());
            anagram[key].push_back(word);
        }
        for(auto word : anagram){
            result.push_back(word.second);
        }
        return result;

    }
};
