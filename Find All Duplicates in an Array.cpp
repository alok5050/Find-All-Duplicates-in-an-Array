class Solution {
public:
    vector<int> findDuplicates(vector<int>& nums) {
        vector<int> result;
        unordered_map<int, int> freq;

        for(int num : nums) {
            freq[num]++;
        }
        for(int i = 0; i < nums.size(); i++) {
            if(freq[nums[i]] > 1)
               result.push_back(nums[i]);
               freq[nums[i]] = 0;
        }
        return result;
    }
};
