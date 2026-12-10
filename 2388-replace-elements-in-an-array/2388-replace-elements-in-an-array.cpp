class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        unordered_map<int, int> idxs;
        for (int i = 0; i < nums.size(); ++i) {
            idxs[nums[i]] = i;
        }
        for (const auto& operation : operations) {
            nums[idxs[operation[0]]] = operation[1];
            idxs[operation[1]]       = idxs[operation[0]];
        }
        return nums;
    }
};