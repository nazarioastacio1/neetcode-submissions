
class Solution {
public:
    // Returns the indices of two numbers that add up to target
    vector<int> twoSum(vector<int>& nums, int target) {

        // Create a map to store each number and its index
        std::unordered_map<int, int> seen;

        // Loop through every number in the vector
        for (int i = 0; i < nums.size(); i++) {

            // Calculate the number needed to reach the target
            int complement = target - nums[i];

            // Check if the complement is already in our map
            if (seen.find(complement) != seen.end()) {

                // Return the stored index and current index
                return {seen[complement], i};
            }

            // Store the current number as the key and its index as the value
            seen[nums[i]] = i;
        }

        // Return an empty vector if no pair was found
        return {};
    }
};
