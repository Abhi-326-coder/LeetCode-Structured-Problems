# Move Zeroes

## Problem Link
https://leetcode.com/problems/move-zeroes/description/?envType=problem-list-v2&envId=array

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
    public void moveZeroes(int[] nums) {
        int k = 0;
        for(int i= 0 ; i< nums.length; i++){
            if(nums[i] != 0){
                nums[k] = nums[i];
                k++;
            }
        }
        while(k < nums.length){
            nums[k] = 0;
            k++;
        }
        
    }
}
```
