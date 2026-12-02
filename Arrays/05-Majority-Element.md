# Majority Element

## Problem Link
https://leetcode.com/problems/majority-element/description/?envType=problem-list-v2&envId=array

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
    public int majorityElement(int[] nums) {
        HashMap<Integer, Integer> map = new HashMap<>();

        for(int i = 0 ; i < nums.length; i++){

            int count = map.getOrDefault(nums[i], 0) + 1;

            map.put(nums[i], count);

            if( count > nums.length / 2){
                return nums[i];
            }
        }
        return -1;
    }

}


```
