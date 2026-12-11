# Set Mismatch

## Problem Link
https://leetcode.com/problems/set-mismatch/description/?envType=problem-list-v2&envId=array

## Difficulty
Easy

## Platform
LeetCode


## Time and Space Complexity
Time Complexity = O(N)

Space Complexity = O(1)

## Code

```java


class Solution {
    public int[] findErrorNums(int[] nums) {

        int[] ans = new int[2];

        Arrays.sort(nums);

        for(int i = 1; i < nums.length; i++) {

            if(nums[i] == nums[i-1]) {
                ans[0] = nums[i];
            }

            if(nums[i] - nums[i-1] == 2) {
                ans[1] = nums[i] - 1;
            }
        }

        // Missing number can also be at the boundaries
        if(nums[0] != 1) {
            ans[1] = 1;
        }

        if(nums[nums.length-1] != nums.length) {
            ans[1] = nums.length;
        }

        return ans;
    }
}


```
