"""
852. Peak Index in a Mountain Array

    You are given an integer mountain array arr where the values increase to a peak element and then decrease.
    Return the index of the peak element, in O(log n) time.

Example 1:
Input: arr = [0,1,0]
Output: 1

Example 2:
Input: arr = [0,2,1,0]
Output: 1

Example 3:
Input: arr = [0,10,5,2]
Output: 1

"""

class Solution {
public:
    int peakIndexInMountainArray(vector<int>& arr) {
        int beg=0, end=arr.size()-1;
        while(beg<=end){
            int mid=(beg+end)/2;
            if(arr[mid]>arr[mid-1] && arr[mid]>arr[mid+1]){
                return mid;
            }
            if(arr[mid]<arr[mid-1])
                end=mid;
            else
                beg=mid;
        }
        return -1;
    }
};
