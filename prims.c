#include <stdio.h>
#include <stdbool.h>
#include <string.h>
#include <time.h>

#define INF 9999999
#define V 1000
int G[V][V];

int main() {
  clock_t start, end;
  double cpu_time_used;
  for (int i = 0; i < V; i++) {
    for (int j = 0; j < V; j++) {
      if (i == j)
        G[i][j] = 0;
      else
        G[i][j] = (i * j) % 100 + 1;
    }
  }
  start = clock();
  for (int repeat = 0; repeat < 30; repeat++) {

    int no_edge;
    bool selected[V];

    memset(selected, false, sizeof(selected));

    no_edge = 0;
    selected[0] = true;

    int x, y;

    while (no_edge < V - 1) {
      int min = INF;
      x = 0;
      y = 0;

      for (int i = 0; i < V; i++) {
        if (selected[i]) {
          for (int j = 0; j < V; j++) {
            if (!selected[j] && G[i][j]) {
              if (min > G[i][j]) {
                min = G[i][j];
                x = i;
                y = j;
              }
            }
          }
        }
      }

      selected[y] = true;
      no_edge++;
    }
  }
  end = clock();
  cpu_time_used = ((double)(end - start)) / CLOCKS_PER_SEC;
  printf("Execution Time: %f seconds\n", cpu_time_used);

  return 0;
}