class Solution {
public:
    int removeDuplicates(vector<int>& nums) {
        int result {1};
        if(ssize(nums) == 1) return 1;
        ptrdiff_t frontPointer {0}, insertIndex {1};
        for(ptrdiff_t backPointer {1}; backPointer < ssize(nums); backPointer++){
            if(nums[frontPointer] != nums[backPointer]){
                result++;
                frontPointer = backPointer;
                nums[insertIndex++] = nums[backPointer];
            }
        }
        return result;
    }
};
/*
What the solution is: 
at the duplicate value insert the nextUnduplicate value
if multiple duplicates 1 1 1 1 2 2 2 3 3 4
*/