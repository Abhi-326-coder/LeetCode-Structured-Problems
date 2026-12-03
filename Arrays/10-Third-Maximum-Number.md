# Third Maximum Number

## Problem Link
https://leetcode.com/problems/third-maximum-number/description/?envType=problem-list-v2&envId=array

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
    public int thirdMax(int[] nums) {
        Arrays.sort(nums);
        if(nums.length < 3){
            return nums[nums.length - 1];
        }
        
        return nums[nums.length-3];
    }
}

```
