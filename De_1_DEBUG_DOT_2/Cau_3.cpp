#include <iostream>
using namespace std;

// Helper function
bool check(int **a, int n, int m, int row, int col) {
    // check min in row
    int minR = a[row][col];
    for (int i = 0; i < m; i++) {
        if (a[row][i] < minR) {
            return false;
        }
    }

    // check max in column
    int maxC = a[row][col];
    for (int i = 0; i < n; i++) {
        if (a[i][col] > maxC) {
            return false;
        }
    }

    return true;
}



void findSaddlePoint(int** a, int n, int m) {
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            if (check(a, n, m, i, j)) {
                cout << "(" << i << ", " << j << ")" << endl;
            }
        }
    }
}

int main() {
    int rows = 3;
    int cols = 3;

    // 1. Cấp phát hàng (mảng các con trỏ)
    int** a = new int*[rows];

    // 2. Cấp phát cột cho từng hàng
    for(int i = 0; i < rows; ++i) {
        a[i] = new int[cols];
    }

    // 3. Gán giá trị
    int values[3][3] = {
        {10, 10, 50},
        {5, 8, 2},
        {1, 3, 4}
    };

    for(int i = 0; i < rows; ++i) {
        for(int j = 0; j < cols; ++j) {
            a[i][j] = values[i][j];
        }
    }

    findSaddlePoint(a, 3, 3);

    // 4. Giải phóng bộ nhớ (Rất quan trọng)
    for(int i = 0; i < rows; ++i) {
        delete[] a[i];
    }
    delete[] a;

    return 0;
}