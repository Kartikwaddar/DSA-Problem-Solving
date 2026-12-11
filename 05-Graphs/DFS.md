
# DFS of Graph

## 1. Problem Statement

Given a connected undirected graph containing V vertices represented by an adjacency list, perform Depth First Search (DFS) traversal starting from vertex 0.

Visit the vertices from left to right according to the given adjacency list and return the DFS traversal.

## 2. Objective

The objective is to traverse all vertices of a connected graph using the Depth First Search algorithm, starting from vertex 0.

## 3. Algorithm

1. Start.
2. Initialize all vertices as unvisited.
3. Start DFS traversal from vertex 0.
4. Mark the current vertex as visited.
5. Store the current vertex in the result array.
6. Visit each unvisited adjacent vertex recursively.
7. Continue exploring deeply until no unvisited adjacent vertices remain.
8. Backtrack to the previous vertex.
9. Return the DFS traversal.
10. Stop.

## 4. Implementation

Implemented using the C programming language.

Source code: `dfs_of_graph.c`

## 5. Sample Input

```text
V = 5

adj = [[2,3,1],
       [0],
       [0,4],
       [0],
       [2]]
```

## 6. Sample Output

```text
[0,2,4,3,1]
```

## 7. Test Cases

| Test Case | Input | Expected Output |
|---|---|---|
| Normal | [[2,3,1],[0],[0,4],[0],[2]] | [0,2,4,3,1] |
| Connected Graph | [[1,2],[0,2],[0,1,3,4],[2],[2]] | [0,1,2,3,4] |
| Single Vertex | [[ ]] | [0] |

## 8. Complexity Analysis

Time Complexity: O(V + E), where V is the number of vertices and E is the number of edges.

Space Complexity: O(V) for the visited array, result array, and recursion stack.

## 9. Conclusion

The program performs Depth First Search traversal of a connected undirected graph using recursion. It visits each vertex once and explores adjacent vertices deeply before backtracking. The traversal starts from vertex 0 and follows the given adjacency-list order.
