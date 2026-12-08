#include <stdio.h>

int a[10][10], visited[10], q[10];
int front = 0, rear = -1;

void bfs(int start, int n) {
int i, v;

visited[start] = 1;
q[++rear] = start;

while (front <= rear) {
v = q[front++];
printf("%d ", v);

for (i = 0; i < n; i++) {
if (a[v][i] == 1 && visited[i] == 0) {
q[++rear] = i;
visited[i] = 1;
}
}
}
}

int main() {
int n, e, i, u, v, start;

printf("Enter vertices and edges: ");
scanf("%d%d", &n, &e);

printf("Enter edges:\n");

for (i = 0; i < e; i++) {
scanf("%d%d", &u, &v);
a[u][v] = 1;
a[v][u] = 1;
}

printf("Enter starting vertex: ");
scanf("%d", &start);

printf("BFS Traversal: ");
bfs(start, n);

return 0;
}
