class Solution {
public:
    int removeDuplicates(vector<int>& nums) {
        int frontPointer {1}; // int because the return type is int.
        for(ptrdiff_t backPointer {1}; backPointer < ssize(nums); backPointer++){
            if(nums[backPointer] != nums[backPointer - 1]){
                nums[frontPointer++] = nums[backPointer];
            }
        }
        return frontPointer;
    }
};
/*
What the solution is: 
at the duplicate value insert the next unduplicate value

*/