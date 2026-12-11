# Maximum Average Subarray I

## Problem Link
https://leetcode.com/problems/maximum-average-subarray-i/description/?envType=problem-list-v2&envId=array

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
    public double findMaxAverage(int[] nums, int k) {

        int sum = 0;

        // Calculate first window sum
        for(int i = 0; i < k; i++) {
            sum += nums[i];
        }

        int maxSum = sum;

        // Slide the window
        for(int i = k; i < nums.length; i++) {

            sum = sum - nums[i-k] + nums[i];

            maxSum = Math.max(maxSum, sum);
        }

        return (double) maxSum / k;
    }
}


```
