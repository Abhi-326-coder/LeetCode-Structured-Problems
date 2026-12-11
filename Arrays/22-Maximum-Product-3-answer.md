# Maximum Product of Three Numbers

## Problem Link
https://leetcode.com/problems/maximum-product-of-three-numbers/description/?envType=problem-list-v2&envId=array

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
    public int maximumProduct(int[] nums) {
        int ans = 0;
        int l = nums.length;
        
        Arrays.sort(nums);

        int a = nums[0]*nums[1]*nums[l-1];

        int b = nums[l-1]*nums[l-2]*nums[l-3];

        return Math.max(a,b);
    }
}

```
