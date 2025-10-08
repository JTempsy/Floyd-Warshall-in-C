#include <stdio.h>

void floydwarshall(int dist[][5]){

    int vertices = sizeof(dist[0])/sizeof(dist[0][0]);
    
    for (int k = 0; k < vertices; k++){
        for (int i = 0; i < vertices; i++){
            for (int j = 0; j < vertices; j++){
                if (dist[i][j] > dist[i][k] + dist[k][j]){
                    dist[i][j] = dist[i][k] + dist[k][j];
                }
            }
        }
    }

}


int main(void){

    int INF = 100000;

    int dist[][5] = {
        {0, 4, INF, 5, INF},
        {INF, 0, 1, INF, 6},
        {2, INF, 0, 3, INF},
        {INF, INF, 1, 0, 2},
        {1, INF, INF, 4, 0}
    };

    floydwarshall(dist);
    for (int i = 0; i < 5; i++){
        for (int j = 0; j < 5; j++){
            printf("%d ", dist[i][j]);
        }
        printf("\n");
    }
    return (0);

}