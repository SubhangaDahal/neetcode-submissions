class Solution {
private:
    int binarySearch(const vector<int>& nums, int target, ptrdiff_t low, ptrdiff_t high){
        if(low > high) return -1;
        ptrdiff_t mid {(low + high) / 2};
        if(nums[mid] == target) return mid;
        if(nums[mid] < target) return binarySearch(nums, target, mid + 1, high);
        return binarySearch(nums, target, low, mid - 1);
    }

public:
    int search(vector<int>& nums, int target) {
        ptrdiff_t low {0}, high {ssize(nums) - 1}, mid {0};
        if(nums[low] < nums[high]) return binarySearch(nums, target, low, high);
        while(low + 1 < high){
            mid = low + (high - low) / 2;
            if(nums[mid] > nums[low]){
                low = mid;
                continue;
            }
            high = mid;
        }
        if(nums[high] == target) return high;
        if(nums[low] == target) return low;
        if(nums[high] < target && nums[0] > target) return binarySearch(nums, target, high, ssize(nums) - 1);
        return binarySearch(nums, target, 0, low);
    }

};
/*
5 6 7 1 2 3 4
*/
