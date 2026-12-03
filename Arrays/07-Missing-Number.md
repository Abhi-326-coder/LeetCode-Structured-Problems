# Missing Number

## Problem Link
https://leetcode.com/problems/missing-number/description/?envType=problem-list-v2&envId=array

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
    public int missingNumber(int[] nums) {
        int n = nums.length;

        int actualSum = (n*(n+1))/2;

        int expectedSum = 0;
        for(int num:nums){
            expectedSum += num;
        }
        return actualSum - expectedSum;
    }
}
```
