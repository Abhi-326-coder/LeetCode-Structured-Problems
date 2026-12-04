# Island Perimeter

## Problem Link
https://leetcode.com/problems/island-perimeter/description/?envType=problem-list-v2&envId=array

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
    public int islandPerimeter(int[][] grid) {
        int perimeter = 0;
        for (int i = 0; i < grid.length; i++){

            for(int j =0; j< grid[0].length; j++){

                if(grid[i][j] == 1){
                    
                    perimeter += 4;

                    if(j + 1 < grid[0].length && grid[i][j+1] == 1){
                        perimeter -= 2;
                    }
                    if(i + 1 < grid.length && grid[i+1][j] == 1){
                        perimeter -= 2;
                    }
                }
            }
            
        }
        return perimeter;
    }
}
```
