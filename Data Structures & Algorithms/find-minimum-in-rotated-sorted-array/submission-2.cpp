class Solution {
public:
    int findMin(vector<int> &nums) {
        ptrdiff_t numsSize {ssize(nums)};
        ptrdiff_t low {0}, high {numsSize - 1}, mid {0};
        if(nums[low] < nums[high]) return nums[low]; // not rotated
        while(low + 1 < high){
            mid = low + (high - low) / 2;
            if(nums[mid] > nums[low]){
                low = mid;
                continue;
            }
            high = mid;
        }
        return nums[high];
    }
};
/*
to do is find the number of times it was rotated then return it
5 1 2 3 4 
4 5 6 0 1 2 3
*/
