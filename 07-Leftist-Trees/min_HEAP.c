
#include <stdio.h>
#include <stdlib.h>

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

Node* deleteMin(Node *root, int *minimum) {
    if (root == NULL)
        return NULL;

    *minimum = root->data;

    Node *left = root->left;
    Node *right = root->right;

    free(root);

    return merge(left, right);
}

void freeHeap(Node *root) {
    if (root == NULL)
        return;

    freeHeap(root->left);
    freeHeap(root->right);
    free(root);
}

int main() {
    Node *heap = NULL;
    int n, value, minimum;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    if (n < 0)
        return 1;

    printf("Enter elements:\n");

    for (int i = 0; i < n; i++) {
        scanf("%d", &value);

        Node *newHeap = insert(heap, value);

        if (newHeap == heap && heap == NULL) {
            printf("Memory allocation failed.\n");
            return 1;
        }

        heap = newHeap;
    }

    printf("\nElements in ascending order:\n");

    while (heap != NULL) {
        heap = deleteMin(heap, &minimum);
        printf("%d ", minimum);
    }

    printf("\n");

    return 0;
}
