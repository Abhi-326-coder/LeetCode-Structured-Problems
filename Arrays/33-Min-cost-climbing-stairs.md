# Min Cost Climbing Stairs

## Problem Link
https://leetcode.com/problems/min-cost-climbing-stairs/description/?envType=problem-list-v2&envId=array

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
    public int minCostClimbingStairs(int[] cost) {
        int n = cost.length;

        int[] dp = new int[n+1];

        dp[0] = 0;
        dp[1] = 0;

        for(int i = 2; i<= n; i++){

            dp[i] = Math.min(dp[i- 1]+cost[i-1], dp[i-2]+ cost[i - 2]);
        }
        return dp[n];
    }
}

```
