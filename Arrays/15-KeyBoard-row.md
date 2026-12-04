# Third Maximum Number

## Problem Link
https://leetcode.com/problems/keyboard-row/description/?envType=problem-list-v2&envId=array

## Difficulty
Easy

## Platform
LeetCode


## Time and Space Complexity
Time Complexity = O(N)

Space Complexity = O(1)

## Code

```java

import java.util.*;

class Solution {
    public String[] findWords(String[] words) {

        String row1 = "qwertyuiop";
        String row2 = "asdfghjkl";
        String row3 = "zxcvbnm";

        ArrayList<String> arr = new ArrayList<>();

        for (int i = 0; i < words.length; i++) {

            if (containsCharacters(row1, words[i]) ||
                containsCharacters(row2, words[i]) ||
                containsCharacters(row3, words[i])) {

                arr.add(words[i]);
            }
        }

        return arr.toArray(new String[0]);
    }

    public boolean containsCharacters(String check, String str) {

        for (char ch : str.toCharArray()) {

            if (!check.contains(
                String.valueOf(Character.toLowerCase(ch)))) {
                return false;
            }
        }

        return true;
    }
}


```
