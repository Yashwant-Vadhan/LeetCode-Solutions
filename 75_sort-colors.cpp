/*
 * @lc app=leetcode id=75 lang=cpp
 *
 * [75] Sort Colors
 *
 * https://leetcode.com/problems/sort-colors/description/
 *
 * algorithms
 * Medium (69.77%)
 * Likes:    22451
 * Dislikes: 796
 * Total Accepted:    4.3M
 * Total Submissions: 6.1M
 * Testcase Example:  '[2,0,2,1,1,0]'
 *
 * You are given an array nums with n objects colored red, white, or blue, sort
 * them in-place so that objects of the same color are adjacent, with the
 * colors in the order red, white, and blue.
 * 
 * We will use the integers 0, 1, and 2 to represent the color red, white, and
 * blue, respectively.
 * 
 * You must solve this problem without using the library's sort function.
 * 
 * 
 * Example 1:
 * 
 * 
 * Input: nums = [2,0,2,1,1,0]
 * 
 * Output: [0,0,1,1,2,2]
 * 
 * Explanation:
 * 
 * The array has two 0s, two 1s, and two 2s. Sorting them in-place places all
 * 0s first, then all 1s, then all 2s.
 * 
 * 
 * Example 2:
 * 
 * 
 * Input: nums = [2,0,1]
 * 
 * Output: [0,1,2]
 * 
 * Explanation:
 * 
 * The array has one each of 0, 1, and 2, arranged in-place in the order 0, 1,
 * 2.
 * 
 * 
 * 
 * Constraints:
 * 
 * 
 * n == nums.length
 * 1 <= n <= 300
 * nums[i] is either 0, 1, or 2.
 * 
 * 
 * 
 * Follow up: Could you come up with a one-pass algorithm using only constant
 * extra space?
 * 
 */

// @lc code=start
class Solution {
public:
    void sortColors(vector<int>& nums) {
        int left = 0;
        int i = 0;
        int right = nums.size() - 1;
        while (i <= right) {
            if (nums[i] == 2){
                swap(nums[i],nums[right]);
                right--;
            } else{
                i++;
            }
        }
        int j = 0;
        while (j <= right) {
            if(nums[j] == 0){
                swap(nums[j],nums[left]);
                left++;
            }
            j++;
        }
    }
};
// @lc code=end

