#include <iostream>
using namespace std;

int main()
{
    int row, column, number = 1, n = 5;
    for(row = 0; row <= n; row++){
        for(column = 0; column < row; column++){
            cout << number << " ";
            number++;
        }
        cout << "\n";
    }
    return 0;
}