# Binary Tree Level Order Traversal

## Problem Link
https://leetcode.com/problems/longest-common-prefix/?utm_source=chatgpt.com

## Difficulty
Easy


## Platform
LeetCode


## Time and Space Complexity
Time Complexity = O(N*M)

Space Complexity = O(1)

## Code

```java

class Solution {
    public String longestCommonPrefix(String[] strs) {

        // Take the first string as prefix
        String prefix = strs[0];

        // Traverse remaining strings
        for (int i = 1; i < strs.length; i++) {

            // Keep reducing prefix until it matches
            while (!strs[i].startsWith(prefix)) {

                prefix = prefix.substring(0, prefix.length() - 1);

                // No common prefix exists
                if (prefix.isEmpty()) {
                    return "";
                }
            }
        }

        return prefix;
    }
}


```
