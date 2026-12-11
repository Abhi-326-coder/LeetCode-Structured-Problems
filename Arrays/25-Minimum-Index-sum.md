# Minimum Index Sum of Two Lists

## Problem Link
https://leetcode.com/problems/minimum-index-sum-of-two-lists/description/?envType=problem-list-v2&envId=array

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
    public String[] findRestaurant(String[] list1, String[] list2) {
        HashMap<String, Integer> map = new HashMap<>();
        for(int i = 0; i< list1.length; i++){
            map.put(list1[i], i);
        }

        List<String> ans = new ArrayList<>();

        int minsum = Integer.MAX_VALUE;

        for(int i= 0; i<list2.length; i++){
            if(map.containsKey(list2[i])){
                int sum = i + map.get(list2[i]);

                if(sum < minsum){
                    minsum = sum;
                    ans.clear();
                    ans.add(list2[i]);
                }else if ( sum == minsum){
                    ans.add(list2[i]);
                }
            }
        }
        return ans.toArray(new String[0]);
    }
}
```
