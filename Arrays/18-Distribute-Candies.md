# Longest Harmonics Subsequence

## Problem Link
https://leetcode.com/problems/longest-harmonious-subsequence/description/?envType=problem-list-v2&envId=array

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
    public int findLHS(int[] nums) {
        int result = 0;
        int i = 0;
        int j = 1;
        while(i < nums.length && j < nums.length){
            int diff = Math.abs(nums[j] - nums[i]);
            int count = 0;
            if(diff == 1){
                count++;
                j++;
            }else if (diff != 1){
                result = Math.max(count, result);
                count++ ;
                j++;
            }
        }
        return result;
    }
}

```
