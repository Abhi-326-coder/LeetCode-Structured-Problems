# Theemo Attacking

## Problem Link
https://leetcode.com/problems/teemo-attacking/description/?envType=problem-list-v2&envId=array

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
    public int findPoisonedDuration(int[] timeSeries, int duration) {
        int total = 0;
        
        if(timeSeries.length == 0){
            return 0;
        }
        total = duration;

        for(int i = 1; i<timeSeries.length; i++){
            int gap = timeSeries[i] - timeSeries[i-1];

            total += Math.min(gap, duration);
        }

        return total;
    }
}

```
