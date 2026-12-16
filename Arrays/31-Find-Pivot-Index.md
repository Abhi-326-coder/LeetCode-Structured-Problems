# Find Pivot Index

## Problem Link
https://leetcode.com/problems/find-pivot-index/description/?envType=problem-list-v2&envId=array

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
    public int pivotIndex(int[] nums) {

        for(int i = 0; i < nums.length; i++){

            if(sum(nums, 0, i - 1) == 
               sum(nums, i + 1, nums.length - 1)){

                return i;
            }
        }

        return -1;
    }

    public int sum(int[] nums, int a, int b){

        int sum = 0;

        for(int i = a; i <= b; i++){
            sum += nums[i];
        }

        return sum;
    }
}


```
