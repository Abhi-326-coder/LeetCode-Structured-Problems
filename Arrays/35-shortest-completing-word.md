# Shortest Completing Word

## Problem Link
https://leetcode.com/problems/shortest-completing-word/description/?envType=problem-list-v2&envId=array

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
    public String shortestCompletingWord(String licensePlate, String[] words) {

        int[] required = new int[26];

        // Count required characters
        for(int i = 0; i < licensePlate.length(); i++){

            char ch = Character.toLowerCase(licensePlate.charAt(i));

            if(ch >= 'a' && ch <= 'z'){
                required[ch - 'a']++;
            }
        }

        String answer = "";

        // Check every word
        for(String word : words){

            if(answer.length() != 0 && word.length() >= answer.length()){
                continue;
            }

            int[] available = new int[26];

            for(int i = 0; i < word.length(); i++){
                available[word.charAt(i) - 'a']++;
            }

            boolean valid = true;

            for(int i = 0; i < 26; i++){

                if(available[i] < required[i]){
                    valid = false;
                    break;
                }
            }

            if(valid){
                answer = word;
            }
        }

        return answer;
    }
}


```
