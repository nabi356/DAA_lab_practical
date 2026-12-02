#include <iomanip>
#include <iostream>
#include <limits>

using namespace std;

int main() {
    const int maximumMatrices = 20;
    int numberOfMatrices;

    cout << "How many matrices? ";
    if (!(cin >> numberOfMatrices) || numberOfMatrices < 1 || numberOfMatrices > maximumMatrices) {
        cout << "Please enter a number from 1 to " << maximumMatrices << ".\n";
        return 1;
    }

    long long dimensions[maximumMatrices + 1];
    cout << "Enter the dimensions in order (";
    cout << numberOfMatrices + 1 << " numbers): ";
    for (int i = 0; i <= numberOfMatrices; ++i) {
        if (!(cin >> dimensions[i]) || dimensions[i] <= 0) {
            cout << "Dimensions must be positive numbers.\n";
            return 1;
        }
    }

    long long minimumCost[maximumMatrices + 1][maximumMatrices + 1] = {};
    int bestSplit[maximumMatrices + 1][maximumMatrices + 1] = {};
    unsigned long long optimalWays[maximumMatrices + 1][maximumMatrices + 1] = {};

    for (int i = 1; i <= numberOfMatrices; ++i) {
        optimalWays[i][i] = 1;
    }

    for (int chainLength = 2; chainLength <= numberOfMatrices; ++chainLength) {
        for (int first = 1; first <= numberOfMatrices - chainLength + 1; ++first) {
            int last = first + chainLength - 1;
            minimumCost[first][last] = numeric_limits<long long>::max();

            for (int split = first; split < last; ++split) {
                long long cost = minimumCost[first][split]
                    + minimumCost[split + 1][last]
                    + dimensions[first - 1] * dimensions[split] * dimensions[last];
                unsigned long long ways = optimalWays[first][split] * optimalWays[split + 1][last];

                if (cost < minimumCost[first][last]) {
                    minimumCost[first][last] = cost;
                    bestSplit[first][last] = split;
                    optimalWays[first][last] = ways;
                } else if (cost == minimumCost[first][last]) {
                    optimalWays[first][last] += ways;
                }
            }
        }
    }

    cout << "\nMinimum multiplication cost for each matrix range:\n";
    for (int i = 1; i <= numberOfMatrices; ++i) {
        for (int j = 1; j <= numberOfMatrices; ++j) {
            if (i <= j) {
                cout << setw(8) << minimumCost[i][j];
            } else {
                cout << setw(8) << "-";
            }
        }
        cout << '\n';
    }

    cout << "\nBest split index for each matrix range:\n";
    for (int i = 1; i <= numberOfMatrices; ++i) {
        for (int j = 1; j <= numberOfMatrices; ++j) {
            if (i < j) {
                cout << setw(8) << bestSplit[i][j];
            } else {
                cout << setw(8) << "-";
            }
        }
        cout << '\n';
    }

    cout << "\nNumber of optimal ways for each matrix range:\n";
    for (int i = 1; i <= numberOfMatrices; ++i) {
        for (int j = 1; j <= numberOfMatrices; ++j) {
            if (i <= j) {
                cout << setw(8) << optimalWays[i][j];
            } else {
                cout << setw(8) << "-";
            }
        }
        cout << '\n';
    }

    cout << "\nMinimum total cost: " << minimumCost[1][numberOfMatrices] << '\n';
    cout << "Total number of optimal solutions: " << optimalWays[1][numberOfMatrices] << '\n';
    return 0;
}
