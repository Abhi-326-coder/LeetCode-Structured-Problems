# Unique Morse Code Words

## Problem Link
https://leetcode.com/problems/unique-morse-code-words/description/?envType=problem-list-v2&envId=array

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

    public int uniqueMorseRepresentations(String[] words) {

        HashMap<Character, String> map = new HashMap<>();

        String[] str = {
            ".-", "-...", "-.-.", "-..", ".", "..-.",
            "--.", "....", "..", ".---", "-.-", ".-..",
            "--", "-.", "---", ".--.", "--.-", ".-.",
            "...", "-", "..-", "...-", ".--", "-..-",
            "-.--", "--.."
        };

        // Store character and Morse code
        for(char ch = 'a'; ch <= 'z'; ch++){

            map.put(ch, str[ch - 'a']);
        }

        HashSet<String> set = new HashSet<>();

        // Convert every word into Morse code
        for(String word : words){

            String morse = getMorse(word, map);

            set.add(morse);
        }

        return set.size();
    }

    public String getMorse(String str, HashMap<Character, String> map){

        StringBuilder res = new StringBuilder();

        for(char ch : str.toCharArray()){

            res.append(map.get(ch));
        }

        return res.toString();
    }
}


```
