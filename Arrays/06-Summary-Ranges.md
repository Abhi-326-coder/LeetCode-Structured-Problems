# Summary Ranges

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
    public List<String> summaryRanges(int[] nums) {
        List<String> result = new ArrayList<>();

        int i = 0; 
        while(i<nums.length){
            int start = nums[i];

            while(i+1 < nums.length && nums[i+1] == nums[i] + 1){
                i++;
            }

            int end = nums[i];
            if(start == end){
                result.add(String.valueOf(start));
            }else{
                result.add(start + "->" + end);
            }

            i++;
        }
        return result;
    }
}
```
