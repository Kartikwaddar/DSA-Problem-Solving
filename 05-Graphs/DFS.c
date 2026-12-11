
#include <stdlib.h>

void dfsUtil(int node, int** adj, int* adjSizes,
             int* visited, int* ans, int* index) {

    visited[node] = 1;
    ans[(*index)++] = node;

    for (int i = 0; i < adjSizes[node]; i++) {
        int neighbor = adj[node][i];

        if (!visited[neighbor]) {
            dfsUtil(neighbor, adj, adjSizes,
                    visited, ans, index);
        }
    }
}

int* dfs(int** adj, int adjSizes[], int V) {

    int* visited = calloc(V, sizeof(int));
    int* ans = malloc(V * sizeof(int));

    int index = 0;

    dfsUtil(0, adj, adjSizes, visited, ans, &index);

    free(visited);

    return ans;
}
