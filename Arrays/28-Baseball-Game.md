# Baseball Game

## Problem Link
https://leetcode.com/problems/baseball-game/description/?envType=problem-list-v2&envId=array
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
    public int calPoints(String[] operations) {

        Stack<Integer> st = new Stack<>();

        for(int i = 0; i < operations.length; i++) {

            String op = operations[i];

            if(op.equals("C")) {
                st.pop();
            }

            else if(op.equals("D")) {
                st.push(st.peek() * 2);
            }

            else if(op.equals("+")) {

                int first = st.pop();
                int second = st.peek();

                st.push(first);
                st.push(first + second);
            }

            else {
                st.push(Integer.parseInt(op));
            }
        }

        int sum = 0;

        while(!st.isEmpty()) {
            sum += st.pop();
        }

        return sum;
    }
}


```
