#include <stdio.h>

#define MAX 10

int graph[MAX][MAX];
int visited[MAX];
int n;

/* ---------- DFS ---------- */

void dfs(int v) {
    visited[v] = 1;
    printf("%d ", v);

    for (int i = 0; i < n; i++) {
        if (graph[v][i] == 1 && !visited[i]) {
            dfs(i);
        }
    }
}

int main() {
    printf("Dugum sayisini giriniz: ");
    scanf("%d", &n);

    printf("Adjacency Matrix giriniz:\n");
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            scanf("%d", &graph[i][j]);
        }
    }

    for (int i = 0; i < n; i++)
        visited[i] = 0;

    int cluster = 1;
    printf("\nClusterlar:\n");

    for (int i = 0; i < n; i++) {
        if (!visited[i]) {
            printf("Cluster %d: ", cluster++);
            dfs(i);
            printf("\n");
        }
    }

    return 0;
}
