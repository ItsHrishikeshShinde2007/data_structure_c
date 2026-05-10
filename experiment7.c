#include <stdio.h>
#define MAX 10

int adj[MAX][MAX];
int visited[MAX];
int n;

/* BFS FUNCTION */
void BFS(int start) {
    int queue[MAX], front = 0, rear = 0;

    for(int i = 0; i < n; i++)
        visited[i] = 0;

    printf("BFS Traversal: ");

    queue[rear++] = start;
    visited[start] = 1;

    while(front < rear) {
        int current = queue[front++];
        printf("%d ", current);

        for(int i = 0; i < n; i++) {
            if(adj[current][i] == 1 && visited[i] == 0) {
                queue[rear++] = i;
                visited[i] = 1;
            }
        }
    }
}

/* DFS FUNCTION */
void DFS(int start) {
    printf("%d ", start);
    visited[start] = 1;

    for(int i = 0; i < n; i++) {
        if(adj[start][i] == 1 && visited[i] == 0) {
            DFS(i);
        }
    }
}

/* CREATE GRAPH */
void createGraph() {
    printf("Enter number of vertices: ");
    scanf("%d", &n);

    printf("Enter adjacency matrix:\n");
    for(int i = 0; i < n; i++) {
        for(int j = 0; j < n; j++) {
            scanf("%d", &adj[i][j]);
        }
    }
}

/* RESET VISITED */
void resetVisited() {
    for(int i = 0; i < n; i++)
        visited[i] = 0;
}

/* MENU */
void menu() {
    printf("\n--- GRAPH MENU ---\n");
    printf("1. Create Graph\n");
    printf("2. BFS Traversal\n");
    printf("3. DFS Traversal\n");
    printf("4. Exit\n");
    printf("Enter choice: ");
}

int main() {
    int choice, start;

    while(1) {
        menu();
        scanf("%d", &choice);

        switch(choice) {
            case 1:
                createGraph();
                break;

            case 2:
                printf("Enter starting node: ");
                scanf("%d", &start);
                BFS(start);
                printf("\n");
                break;

            case 3:
                resetVisited();
                printf("DFS Traversal: ");
                printf("Enter starting node: ");
                scanf("%d", &start);
                DFS(start);
                printf("\n");
                break;

            case 4:
                printf("Program Ended.\n");
                return 0;

            default:
                printf("Invalid choice.\n");
        }
    }
}
