
# 1791. Find Center of Star Graph

## 1. Problem Statement

Given an undirected star graph with n nodes labeled from 1 to n, find and return the center node of the graph.

A star graph contains one center node that is connected to all other nodes.

## 2. Objective

The objective is to identify the center node of a star graph by checking the common node between the first two edges.

## 3. Algorithm

1. Start.
2. Read the given edges of the star graph.
3. Check the first two edges.
4. If the first node of the first edge matches either node of the second edge, return it as the center.
5. Otherwise, return the second node of the first edge.
6. Display the center node.
7. Stop.

## 4. Implementation

Implemented using the C programming language.

Source code: `find_center_of_star_graph.c`

## 5. Sample Input

```text
edges = [[1,2],[2,3],[4,2]]
```

## 6. Sample Output

```text
2
```

## 7. Test Cases

| Test Case | Input | Expected Output |
|---|---|---|
| Normal | [[1,2],[2,3],[4,2]] | 2 |
| Different Center | [[1,2],[5,1],[1,3],[1,4]] | 1 |
| Minimum Edges | [[1,2],[1,3]] | 1 |

## 8. Complexity Analysis

Time Complexity: O(1), because only the first two edges are checked.

Space Complexity: O(1), because no additional data structure is required.

## 9. Conclusion

The program finds the center node of an undirected star graph by identifying the common node between the first two edges. This approach is simple and efficient, requiring constant time and constant extra space.
