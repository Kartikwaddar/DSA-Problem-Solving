
# Frequency of Each Element Using Hashing

## 1. Problem Statement

Given an array of integers, write a C program using a Hash Table to count the frequency of each element in the array.

Display each distinct element along with the number of times it occurs.

## 2. Objective

The objective is to count the occurrences of each distinct element in an array using a Hash Table and display the elements along with their frequencies.

## 3. Algorithm

1. Start.
2. Read the number of elements in the array.
3. Read the array elements.
4. Create an empty Hash Table.
5. Traverse the array element by element.
6. Calculate the hash index for each element.
7. Search for the element in the Hash Table.
8. If the element already exists, increment its frequency count.
9. Otherwise, insert the element into the Hash Table and initialize its frequency to 1.
10. Display each distinct element along with its frequency.
11. Stop.

## 4. Implementation

Implemented using the C programming language.

Hashing technique: Linear Probing.

Source code: `frequency_count_hashing.c`

## 5. Sample Input

```text
Number of elements = 8
Array = [1, 2, 3, 2, 1, 4, 3, 2]
```

## 6. Sample Output

```text
Element    Frequency
1          2
2          3
3          2
4          1
```

## 7. Test Cases

| Test Case | Input | Expected Output |
|---|---|---|
| Normal | [1,2,3,2,1,4,3,2] | 1:2, 2:3, 3:2, 4:1 |
| All Distinct | [1,2,3,4,5] | 1:1, 2:1, 3:1, 4:1, 5:1 |
| Repeated Elements | [5,5,5,5] | 5:4 |
| Negative Elements | [-1,2,-1,3,2] | -1:2, 2:2, 3:1 |
| Single Element | [10] | 10:1 |

## 8. Complexity Analysis

Time Complexity: O(n) on average, where n is the number of elements. Worst case: O(n²) due to hash collisions.

Space Complexity: O(n) for storing distinct elements and their frequencies in the Hash Table.

## 9. Conclusion

The program uses a Hash Table with Linear Probing to count the frequency of each distinct element in an array. It efficiently stores elements and updates their occurrence counts, reducing the average time complexity to O(n).
