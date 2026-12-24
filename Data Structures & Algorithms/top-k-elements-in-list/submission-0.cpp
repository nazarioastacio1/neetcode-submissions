class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        std::unordered_map<int,int> count;
        vector<vector<int>> bucket(nums.size() + 1);
        vector<int> result;
        
        for(int num : nums){
            count[num]++;
        }
        for(auto pair : count){
            int num = pair.first;
            int count = pair.second;

            bucket[count].push_back(num);
        }
        for(int i = bucket.size() - 1; i >= 0; i--){

            for(int num : bucket[i]){
                result.push_back(num);

                if(result.size() == k){
                    return result;
                }
            }
        }
        return result;
    }
};