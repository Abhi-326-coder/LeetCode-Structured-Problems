#  Largest Number At Least Twice of Others

## Problem Link
https://leetcode.com/problems/largest-number-at-least-twice-of-others/description/?envType=problem-list-v2&envId=array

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
    public int dominantIndex(int[] nums) {
        int maxIndex = getMax(nums);
        int maxValue = nums[maxIndex];
        for(int i = 0; i<nums.length; i++){
            if(i == maxIndex){
                continue;
            }
            if(2*nums[i] > maxValue){
                return -1;
            }
        }
        return maxIndex;
    }
    public int getMax(int[] nums){

        // returns index
        int max = nums[0];
        int k = 0;

        for(int i =1; i<nums.length; i++){
            if(nums[i] > max){
                max = nums[i];
                k = i;
            }
        }
        return k;
    }
}

```
