# Pascal's triangle II

## Problem Link
https://leetcode.com/problems/pascals-triangle-ii/description/?envType=problem-list-v2&envId=array

## Difficulty
Easy


## Platform
LeetCode


## Time and Space Complexity
Time Complexity = O(N*M)

Space Complexity = O(1)

## Code

```java

import java.util.ArrayList;
import java.util.List;

class Solution {
    public List<Integer> getRow(int rowIndex) {
        List<List<Integer>> result = new ArrayList<>();

        for(int i = 0; i <= rowIndex; i++){
            List<Integer> row = new ArrayList<>();

            for(int j = 0; j <= i; j++){
                if( j == 0 || j == i){
                    row.add(1);
                }else{
                    int value = result.get(i - 1).get(j - 1) + result.get(i-1).get(j);
                    row.add(value);
                }
            }
            result.add(row);
        }
        return result.get(rowIndex );
    }
}

```
