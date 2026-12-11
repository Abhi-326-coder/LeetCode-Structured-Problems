# Degree of an Array

## Problem Link
https://leetcode.com/problems/degree-of-an-array/description/?envType=problem-list-v2&envId=array
## Difficulty
Easy

## Platform
LeetCode


## Time and Space Complexity
Time Complexity = O(N)

Space Complexity = O(1)

## Code

```java


import java.util.*;

class Solution {
    public int findShortestSubArray(int[] nums) {

        HashMap<Integer, Integer> freq = new HashMap<>();
        HashMap<Integer, Integer> first = new HashMap<>();
        HashMap<Integer, Integer> last = new HashMap<>();

        int degree = 0;

        for (int i = 0; i < nums.length; i++) {

            int num = nums[i];

            // Store first occurrence
            if (!first.containsKey(num)) {
                first.put(num, i);
            }

            // Update frequency
            freq.put(num, freq.getOrDefault(num, 0) + 1);

            // Update last occurrence
            last.put(num, i);

            // Update degree
            degree = Math.max(degree, freq.get(num));
        }

        int answer = nums.length;

        // Find shortest subarray for maximum frequency
        for (int num : freq.keySet()) {

            if (freq.get(num) == degree) {

                int length = last.get(num) - first.get(num) + 1;

                answer = Math.min(answer, length);
            }
        }

        return answer;
    }
}

```
