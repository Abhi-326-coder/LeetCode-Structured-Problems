# Assign Cookies

## Problem Link
https://leetcode.com/problems/assign-cookies/description/?envType=problem-list-v2&envId=array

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
    public int findContentChildren(int[] g, int[] s) {
        Arrays.sort(g); 
        Arrays.sort(s); 
        int i = 0;
        int j = 0;
        int count = 0;

        while(i < g.length && j < s.length){
            if(s[j] >= g[i]){
                count++;
                i++;
                j++;
            }else{
                j++;
            }
        }
        return count;
    }
}

```
