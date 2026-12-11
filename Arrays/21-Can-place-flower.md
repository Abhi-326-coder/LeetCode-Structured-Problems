# can place flowers

## Problem Link
https://leetcode.com/problems/can-place-flowers/description/?envType=problem-list-v2&envId=array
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
    public boolean canPlaceFlowers(int[] flowerbed, int n) {
        int count = 0;
        int l = flowerbed.length;

        for(int i = 0; i < l; i++) {
            if(flowerbed[i] == 0) {

                boolean left = (i == 0 || flowerbed[i-1] == 0);
                boolean right = (i == l-1 || flowerbed[i+1] == 0);

                if(left && right) {
                    flowerbed[i] = 1;
                    count++;
                }
            }

            if(count >= n) {
                return true;
            }
        }

        return false;
    }
}


```
