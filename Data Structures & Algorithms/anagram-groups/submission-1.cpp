class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        std::unordered_map<string,vector<string>> groups;
        vector<vector<string>> result;
        
        for(string word : strs){
            string key = word;
            sort(key.begin(), key.end());
            groups[key].push_back(word); 
        }
        for(auto pair : groups){
            result.push_back(pair.second);
        }
        return result;
    }
};
