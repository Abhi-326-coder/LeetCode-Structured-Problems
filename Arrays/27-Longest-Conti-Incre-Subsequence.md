# Longest Continuous Increasing Subsequence
## Problem Link
https://leetcode.com/problems/longest-continuous-increasing-subsequence/description/?envType=problem-list-v2&envId=array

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
    public int findLengthOfLCIS(int[] nums) {
        int maxcount = 0;
        int count =0;
        int n = nums.length;
        int i = 0;
        int j = 1;
        while(i < n && j < n){
            if(j > i && nums[j]>nums[i]){//0 1, 1 2, 2 3, 
                count++;
                i++;
                j++;
            }else{
                count = 0;
                i++;
                j++;
            }
            if(maxcount < count){
                maxcount = count;
            }
        }
        return maxcount + 1;
    }
}

```
