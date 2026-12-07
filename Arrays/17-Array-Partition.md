# Array Partition

## Problem Link
https://leetcode.com/problems/relative-ranks/description/?envType=problem-list-v2&envId=array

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
    public int arrayPairSum(int[] nums) {
        int sum = 0; 
        Arrays.sort(nums);

        for(int i=0; i<nums.length; i = i + 2){
            sum += nums[i];
        }
        return sum;
    }
}

```
