"""
704. Binary Search

    Given an array of integers nums sorted in ascending order and an integer target, return the index of target in nums, or -1 if it is not there.
    You must write an algorithm with O(log n) runtime complexity.

Example 1:
Input: nums = [-1,0,3,5,9,12], target = 9
Output: 4

Example 2:
Input: nums = [-1,0,3,5,9,12], target = 2
Output: -1

"""

class Solution {
public:
    int search(vector<int>& nums, int target) {
        int beg=0, end=nums.size()-1;
        while(beg<=end){
            int mid=(beg+end)/2;
            if (target==nums[mid])
                return mid;
            if(target<nums[mid])
                end=mid-1;
            else
                beg=mid+1;
        }
        return -1;
    }
};
