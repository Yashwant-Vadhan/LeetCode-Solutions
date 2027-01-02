int longestSubarrayWithZeroSum(vector<int>& nums) {
    unordered_map<int, int> mp;
    int prefixSum = 0;
    int maxLength = 0;
    for (int i = 0; i < nums.size(); i++) {
        prefixSum += nums[i];
        if (prefixSum == 0) {
            maxLength = i + 1;
        }

        if  (mp.find(prefixSum) != mp.end()) {
            maxLength = max(maxLength, i - mp[prefixSum]);
        } else {
            mp[prefixSum] = i;
        }
    }
    return maxLength;
}