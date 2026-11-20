#include <iostream>

using namespace std;

int main() {
    int num_weights;
    cout << "Enter the number of weights: ";
    cin >> num_weights;

    int weights[20];
    cout << "Enter the weights : ";
    for (int k = 0; k < num_weights; ++k) {
        cin >> weights[k];
    }

    int values[20];
    cout << "Enter the values : ";
    for (int k = 0; k < num_weights; ++k) {
        cin >> values[k];
    }

    int total_capacity;
    cout << "Enter the total capacity: ";
    cin >> total_capacity;

    int c[20][100];
        for (int i = 0; i <= num_weights; ++i) {
        for (int j = 0; j <= total_capacity; ++j) {
            if (j == 0) {
                c[i][j] = 0;
            } else if (i == 0) {
                c[i][j] = 0;
            } else {
                int wi = weights[i - 1];
                int vi = values[i - 1];
                
                if (j < wi) {
                    c[i][j] = c[i - 1][j];
                } else {
                    int top_value = c[i - 1][j];
                    int include_value = vi + c[i - 1][j - wi];
                    
                    if (top_value > include_value) {
                        c[i][j] = top_value;
                    } else {
                        c[i][j] = include_value;
                    }
                }
            }
        }
    }
 cout << "Maximum value: " << c[num_weights][total_capacity] << "\n";
   return 0;
}