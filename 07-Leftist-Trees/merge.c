
#include <stdio.h>
#include <stdlib.h>
//struct node
typedef struct Node {
    int data;
    int npl;
    struct Node *left;
    struct Node *right;
} Node;

int getNPL(Node *root) {
    if (root == NULL)
        return -1;

    return root->npl;
}

Node* createNode(int value) {
    Node *newNode = malloc(sizeof(Node));

    if (newNode == NULL)
        return NULL;

    newNode->data = value;
    newNode->npl = 0;
    newNode->left = NULL;
    newNode->right = NULL;

    return newNode;
}

Node* merge(Node *h1, Node *h2) {
    if (h1 == NULL)
        return h2;

    if (h2 == NULL)
        return h1;

    if (h1->data > h2->data) {
        Node *temp = h1;
        h1 = h2;
        h2 = temp;
    }

    h1->right = merge(h1->right, h2);

    if (getNPL(h1->left) < getNPL(h1->right)) {
        Node *temp = h1->left;
        h1->left = h1->right;
        h1->right = temp;
    }

    h1->npl = getNPL(h1->right) + 1;

    return h1;
}

Node* insert(Node *root, int value) {
    Node *newNode = createNode(value);

    if (newNode == NULL)
        return root;

    return merge(root, newNode);
}

void displaySorted(Node **root) {
    while (*root != NULL) {
        Node *temp = *root;

        printf("%d ", temp->data);

        *root = merge(temp->left, temp->right);

        free(temp);
    }
}

void freeHeap(Node *root) {
    if (root == NULL)
        return;

    freeHeap(root->left);
    freeHeap(root->right);
    free(root);
}

int main() {
    Node *heap1 = NULL;
    Node *heap2 = NULL;
    Node *mergedHeap = NULL;

    int n1, n2, value;

    printf("Enter number of elements in Heap 1: ");
    scanf("%d", &n1);

    if (n1 < 0)
        return 1;

    printf("Enter elements of Heap 1:\n");

    for (int i = 0; i < n1; i++) {
        scanf("%d", &value);

        Node *newHeap = insert(heap1, value);

        if (newHeap == heap1 && heap1 == NULL) {
            printf("Memory allocation failed.\n");
            freeHeap(heap1);
            return 1;
        }

        heap1 = newHeap;
    }

    printf("\nEnter number of elements in Heap 2: ");
    scanf("%d", &n2);

    if (n2 < 0) {
        freeHeap(heap1);
        return 1;
    }

    printf("Enter elements of Heap 2:\n");

    for (int i = 0; i < n2; i++) {
        scanf("%d", &value);

        Node *newHeap = insert(heap2, value);

        if (newHeap == heap2 && heap2 == NULL) {
            printf("Memory allocation failed.\n");
            freeHeap(heap1);
            freeHeap(heap2);
            return 1;
        }

        heap2 = newHeap;
    }

    mergedHeap = merge(heap1, heap2);

    printf("\nMerged Heap elements in ascending order:\n");

    displaySorted(&mergedHeap);

    printf("\n");

    return 0;
}
