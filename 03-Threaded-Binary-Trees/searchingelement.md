# 2. Searching an Element in a Threaded Binary Search Tree

## 1. Problem Statement

Given a set of integer elements, construct a Threaded Binary Search Tree and search for a specified key.

The program should navigate through child pointers while ignoring thread pointers.

If the element is present, display "Element Found". Otherwise, display "Element Not Found".

## 2. Objective

The objective is to implement a Threaded Binary Search Tree and perform searching efficiently using child pointers while correctly handling thread links.

## 3. Algorithm

1. Start.
2. Create an empty Threaded Binary Search Tree.
3. Read the number of elements.
4. Insert each element into the tree.
5. Read the key to be searched.
6. Start searching from the root node.
7. If the key matches the current node, display "Element Found".
8. If the key is smaller, move to the left child if it is a child pointer.
9. If the key is greater, move to the right child if it is a child pointer.
10. Ignore thread pointers during searching.
11. If the element is not found, display "Element Not Found".
12. Stop.

## 4. Implementation

Implemented using the C programming language.

Source code: `problem2.c`

```c
#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node *left, *right;
    int lthread, rthread;
};

struct Node *root = NULL;

struct Node* createNode(int value) {
    struct Node *newNode =
        (struct Node*)malloc(sizeof(struct Node));

    newNode->data = value;
    newNode->left = NULL;
    newNode->right = NULL;
    newNode->lthread = 1;
    newNode->rthread = 1;

    return newNode;
}

void insert(int value) {
    struct Node *ptr = root;
    struct Node *parent = NULL;

    while (ptr != NULL) {
        if (value == ptr->data)
            return;

        parent = ptr;

        if (value < ptr->data) {
            if (ptr->lthread == 0)
                ptr = ptr->left;
            else
                break;
        }
        else {
            if (ptr->rthread == 0)
                ptr = ptr->right;
            else
                break;
        }
    }

    struct Node *newNode = createNode(value);

    if (parent == NULL) {
        root = newNode;
    }
    else if (value < parent->data) {
        newNode->left = parent->left;
        newNode->right = parent;
        parent->lthread = 0;
        parent->left = newNode;
    }
    else {
        newNode->left = parent;
        newNode->right = parent->right;
        parent->rthread = 0;
        parent->right = newNode;
    }
}

int search(int key) {
    struct Node *ptr = root;

    while (ptr != NULL) {
        if (key == ptr->data)
            return 1;

        if (key < ptr->data) {
            if (ptr->lthread == 0)
                ptr = ptr->left;
            else
                return 0;
        }
        else {
            if (ptr->rthread == 0)
                ptr = ptr->right;
            else
                return 0;
        }
    }

    return 0;
}

int main() {
    int n, value, key;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    printf("Enter elements: ");

    for (int i = 0; i < n; i++) {
        scanf("%d", &value);
        insert(value);
    }

    printf("Enter element to search: ");
    scanf("%d", &key);

    if (search(key))
        printf("Element Found");
    else
        printf("Element Not Found");

    return 0;
}
```

## 5. Sample Input

```text
Enter number of elements: 5
Enter elements: 40 20 60 10 30
Enter element to search: 30
```

## 6. Sample Output

```text
Element Found
```

## 7. Test Cases

| Test Case | Input Elements | Search Key | Expected Output |
|---|---|---|---|
| Normal | 40,20,60,10,30 | 30 | Element Found |
| Missing Element | 40,20,60,10,30 | 50 | Element Not Found |
| Root Search | 50,30,70 | 50 | Element Found |
| Leaf Search | 10,20,30 | 30 | Element Found |

## 8. Complexity Analysis

Time Complexity:
- Searching: O(h).
- Worst-case Searching: O(n).

Space Complexity:
- O(1) auxiliary space because searching is performed iteratively without recursion or an additional stack.

Where n is the number of nodes and h is the height of the tree.

## 9. Conclusion

The program implements a Threaded Binary Search Tree and performs searching by following child pointers while ignoring thread links. This allows efficient iterative searching without using recursion or an additional stack.
