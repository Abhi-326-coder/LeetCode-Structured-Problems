# Image Smoother

## Problem Link
https://leetcode.com/problems/image-smoother/?envType=problem-list-v2&envId=array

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
    public int[][] imageSmoother(int[][] img) {

        int m = img.length;
        int n = img[0].length;

        int[][] ans = new int[m][n];

        for(int i = 0; i < m; i++) {

            for(int j = 0; j < n; j++) {

                int sum = 0;
                int count = 0;

                // Check all 9 positions
                for(int x = -1; x <= 1; x++) {

                    for(int y = -1; y <= 1; y++) {

                        int newRow = i + x;
                        int newCol = j + y;

                        // Boundary checking
                        if(newRow >= 0 && newRow < m &&
                           newCol >= 0 && newCol < n) {

                            sum += img[newRow][newCol];
                            count++;
                        }
                    }
                }

                ans[i][j] = sum / count;
            }
        }

        return ans;
    }
}


```
