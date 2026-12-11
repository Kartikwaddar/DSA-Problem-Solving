
# Merge Two Leftist Heaps

## 1. Problem Statement

Write a C program to create two Leftist Min Heaps and merge them into a single Leftist Min Heap.

The merged heap must maintain the heap order property and the leftist property.

The elements of the merged heap should be displayed in ascending order.

## 2. Objective

The objective is to combine two Leftist Min Heaps into one heap using the merge operation while maintaining the properties of a Leftist Min Heap.

## 3. Algorithm

1. Start.
2. Create two empty Leftist Min Heaps.
3. Read the number of elements for the first heap.
4. Insert the elements into the first heap.
5. Read the number of elements for the second heap.
6. Insert the elements into the second heap.
7. Merge the two heaps using the merge operation.
8. Compare the root values of both heaps.
9. Select the smaller root as the root of the merged heap.
10. Recursively merge the right subtree with the other heap.
11. Maintain the leftist property by swapping children when necessary.
12. Recalculate the Null Path Length (NPL).
13. Delete the minimum element repeatedly and display the elements in ascending order.
14. Stop.

## 4. Implementation

Implemented using the C programming language.

Data Structure: Leftist Min Heap.

Operation: Merge Two Leftist Heaps.

Source code: `merge_two_leftist_heaps.c`

## 5. Sample Input

```text
Heap 1 = [10, 3, 17]
Heap 2 = [8, 2, 20, 5]
```

## 6. Sample Output

```text
Merged Heap elements in ascending order:
2 3 5 8 10 17 20
```

## 7. Test Cases

| Test Case | Input | Expected Output |
|---|---|---|
| Normal | Heap 1 = [10,3,17], Heap 2 = [8,2,20,5] | 2,3,5,8,10,17,20 |
| First Heap Empty | Heap 1 = [], Heap 2 = [4,2,6] | 2,4,6 |
| Second Heap Empty | Heap 1 = [5,1,3], Heap 2 = [] | 1,3,5 |
| Both Heaps Same Values | Heap 1 = [2,4], Heap 2 = [2,3] | 2,2,3,4 |
| Single Element Each | Heap 1 = [10], Heap 2 = [5] | 5,10 |

## 8. Complexity Analysis

Time Complexity:
- Merge: O(log n), where n is the total number of nodes.
- Deletion of minimum: O(log n) per operation.

Space Complexity: O(n) for storing the nodes in both heaps.

## 9. Conclusion

The program demonstrates how two Leftist Min Heaps can be combined into a single heap using the merge operation. It maintains the heap order and leftist properties and displays the merged elements in ascending order.
