# Number of Lines To Write String

## Problem Link
https://leetcode.com/problems/number-of-lines-to-write-string/description/?envType=problem-list-v2&envId=array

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

    public int[] numberOfLines(int[] widths, String s) {

        int lines = 1;
        int count = 0;

        for(char ch : s.toCharArray()) {

            int width = widths[ch - 'a'];

            if(count + width > 100) {

                lines++;
                count = 0;
            }

            count += width;
        }

        return new int[]{lines, count};
    }
}

```
