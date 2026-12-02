#include <iostream>
using namespace std;

int main(){
    int stations;
    int distances;
    cout << "Enter stations , Distances  : ";
    cin >> stations >> distances;

    int graph[100][100];

    for(int i = 0; i < stations; i++) {
        for(int j = 0; j < stations; j++) {
            graph[i][j] = 100; 
        }
    }

    for(int i = 0; i < distances; i++) {
        int u, v, weight;
        cin >> u >> v >> weight;
        
        graph[u][v] = weight;
        graph[v][u] = weight;
    }
    
    int selected[100];
    for(int i = 0; i < stations; i++) {
        selected[i] = 0; 
    }

    selected[0] = 1; 
    
    int no_edge = 0;      
    int total_cost = 0;   

    cout << "\nMinimum Spanning Tree Edges:\n";
    cout << "Station - Station : Distance\n";

    while(no_edge < stations - 1) {
        
        int min_weight = 100;
        int x = 0; 
        int y = 0; 

        for(int i = 0; i < stations; i++) {
            if(selected[i] == 1) {
                for(int j = 0; j < stations; j++) {
                    if(selected[j] == 0 && graph[i][j] < min_weight) {
                        min_weight = graph[i][j];
                        x = i;
                        y = j;
                    }
                }
            }
        }

        cout << x << " - " << y << " : " << min_weight << endl;
        
        selected[y] = 1; 
        total_cost += min_weight;
        no_edge++;
    }

    cout << "Total Minimum Distance: " << total_cost << endl;

    return 0;
}