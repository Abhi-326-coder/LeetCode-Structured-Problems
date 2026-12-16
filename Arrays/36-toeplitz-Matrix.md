# Toeplitz Matrix

## Problem Link
https://leetcode.com/problems/toeplitz-matrix/description/?envType=problem-list-v2&envId=array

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
    public boolean isToeplitzMatrix(int[][] matrix) {

        for(int i = 1; i < matrix.length; i++){

            for(int j = 1; j < matrix[0].length; j++){

                if(matrix[i][j] != matrix[i-1][j-1]){
                    return false;
                }
            }
        }

        return true;
    }
}


```
