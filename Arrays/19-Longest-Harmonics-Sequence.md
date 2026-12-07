# Relative Ranks

## Problem Link
https://leetcode.com/problems/relative-ranks/description/?envType=problem-list-v2&envId=array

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
    public String[] findRelativeRanks(int[] score) {

        int[] arr = score.clone();
        Arrays.sort(arr);

        HashMap<Integer, String> map = new HashMap<>();

        for (int i = arr.length - 1; i >= 0; i--) {

            int rank = arr.length - i;

            if (rank == 1) {
                map.put(arr[i], "Gold Medal");
            } else if (rank == 2) {
                map.put(arr[i], "Silver Medal");
            } else if (rank == 3) {
                map.put(arr[i], "Bronze Medal");
            } else {
                map.put(arr[i], String.valueOf(rank));
            }
        }

        String[] result = new String[score.length];

        for (int i = 0; i < score.length; i++) {
            result[i] = map.get(score[i]);
        }

        return result;
    }
}

```
