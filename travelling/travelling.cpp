#include <iostream>
using namespace std;

const int INF = 100;
int V;
int cost[20][20];
bool visited[20] = {false};
int min_cost = INF;

void tsp(int curr_city, int count, int curr_cost) {
    // Base case: all cities visited and there is a path back to city 0
    if (count == V && cost[curr_city][0] > 0) {
        if (curr_cost + cost[curr_city][0] < min_cost) {
            min_cost = curr_cost + cost[curr_city][0];
        }
        return;
    }

    // Try visiting every unvisited city
    for (int next_city = 0; next_city < V; next_city++) {
        if (!visited[next_city] && cost[curr_city][next_city] > 0) {
            visited[next_city] = true;
            tsp(next_city, count + 1, curr_cost + cost[curr_city][next_city]);
            visited[next_city] = false; // Backtrack to try other routes
        }
    }
}

int main() {
    cout << "Enter number of cities: ";
    cin >> V;

    cout << "Enter the cost matrix (0 if no direct path or same city):\n";
    for (int i = 0; i < V; i++) {
        for (int j = 0; j < V; j++) {
            cin >> cost[i][j];
        }
    }

    visited[0] = true; // Start from city 0
    tsp(0, 1, 0);

    cout << "\nMinimum Travelling Salesman Tour Cost: " << min_cost << "\n";

    return 0;
}