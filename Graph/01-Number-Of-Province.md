# Number of Provinces

## Problem Link
https://leetcode.com/problems/number-of-provinces/description/

## Difficulty
Medium

## Topic
Tree | DFS | BFS | Graph theory

## Platform
LeetCode

## Video or Solution Link
https://youtu.be/ACzkVtewUYA?si=_CAQLyr7tU2xK2-y

## Approach 

province_count = 0

for every city:

    if city is NOT visited:

        province_count += 1

        DFS(city)

return province_count

                    Graph
                      ↓
             Connected Components
                      ↓
                  DFS / BFS
                      ↓
                 visited[]
                      ↓
            count every new DFS

## Time and Space Complexity
Time : O(n²)

Space: O(n)

## Code

```java
class Solution {
    public int findCircleNum(int[][] isConnected) {

        int n = isConnected.length;

        boolean[] visited = new boolean[n];

        int provinces = 0;

        for (int city = 0; city < n; city++) {

            if (!visited[city]) {

                provinces++;

                dfs(city, isConnected, visited);
            }
        }

        return provinces;
    }

    private void dfs(int city, int[][] isConnected, boolean[] visited) {

        visited[city] = true;

        for (int neighbor = 0; neighbor < isConnected.length; neighbor++) {

            if (isConnected[city][neighbor] == 1 &&
                !visited[neighbor]) {

                dfs(neighbor, isConnected, visited);
            }
        }
    }
}                                  

```


```java 

Example 1:

Input: isConnected = [[1,1,0],[1,1,0],[0,0,1]]
Output: 2

Example 2:

Input: isConnected = [[1,0,0],[0,1,0],[0,0,1]]
Output: 3

```
