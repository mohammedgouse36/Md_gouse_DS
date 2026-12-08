#include <stdio.h>

int a[10][10], visited[10];

void dfs(int v, int n) {
int i;

visited[v] = 1;

for (i = 0; i < n; i++) {
if (a[v][i] == 1 && visited[i] == 0) {
dfs(i, n);
}
}
}

int main() {
int n, e, i, u, v;

printf("Enter vertices and edges: ");
scanf("%d%d", &n, &e);

printf("Enter edges:\n");

for (i = 0; i < e; i++) {
scanf("%d%d", &u, &v);
a[u][v] = 1;
a[v][u] = 1;
}

dfs(0, n);

for (i = 0; i < n; i++) {
if (visited[i] == 0) {
printf("Graph is not connected");
return 0;
}
}

printf("Graph is connected");

return 0;
}
