#include <iostream>

using namespace std;

int main() {
    int num_coins;
    cout << "Enter the number of coins: ";
    cin >> num_coins;

    int coins[20]; 
    cout << "Enter available coins : ";
    for (int k = 0; k < num_coins; ++k) {
        cin >> coins[k];
    }

    int total_price;
    cout << "Enter the total price: ";
    cin >> total_price;

    int c[20][100]; 
    for (int i = 0; i <= num_coins; ++i) {
        for (int j = 0; j <= total_price; ++j) {
            c[i][j] = 100000; 
        }
    }
    for (int i = 1; i <= num_coins; ++i) {
        int di = coins[i - 1];
        for (int j = 0; j <= total_price; ++j) {
            if (j == 0) {
                c[i][j] = 0;
            } else if (i == 1) {
                if (j >= di) {
                    c[i][j] = 1 + c[i][j - di];
                }
            } else if (j < di) {
                c[i][j] = c[i - 1][j];
            } else {
                int top_value = c[i - 1][j];
                int backward_value = 1 + c[i][j - di];
                
                if (top_value < backward_value) {
                    c[i][j] = top_value;
                } else {
                    c[i][j] = backward_value;
                }
            }
        }
    }
    int result = c[num_coins][total_price];

    if (result >= 100000) {
        cout << -1 << "\n";
    } else {
        cout << result << "\n";
    }
return 0;
}