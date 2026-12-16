# Flood fill

## Problem Link
https://leetcode.com/problems/flood-fill/description/?envType=problem-list-v2&envId=array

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

    public int[][] floodFill(int[][] image, int sr, int sc, int color) {

        int originalColor = image[sr][sc];

        // Avoid infinite recursion
        if(originalColor == color){
            return image;
        }

        dfs(image, sr, sc, originalColor, color);

        return image;
    }

    public void dfs(int[][] image, int r, int c, int originalColor, int color){

        // Boundary check
        if(r < 0 || c < 0 || r >= image.length || c >= image[0].length){
            return;
        }

        // Check whether pixel belongs to the same region
        if(image[r][c] != originalColor){
            return;
        }

        // Change the color
        image[r][c] = color;

        // Visit all 4 directions

        dfs(image, r - 1, c, originalColor, color); // Up

        dfs(image, r + 1, c, originalColor, color); // Down

        dfs(image, r, c - 1, originalColor, color); // Left

        dfs(image, r, c + 1, originalColor, color); // Right
    }
}


```
