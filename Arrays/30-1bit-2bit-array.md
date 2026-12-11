# 1-bit and 2-bit Characters

## Problem Link
https://leetcode.com/problems/1-bit-and-2-bit-characters/?envType=problem-list-v2&envId=array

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
    public boolean isOneBitCharacter(int[] bits) {
        int i = 0;

        while(i<bits.length - 1){
            if(bits[i] == 0){
                i++;
            }else{
                i = i+ 2;
            }
        }
        return i== bits.length - 1;
    }
}

```
