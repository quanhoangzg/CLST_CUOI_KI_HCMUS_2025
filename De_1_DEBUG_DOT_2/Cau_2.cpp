#include <iostream>
using namespace std;

void printSumPair(int a[], int n) {
    while (n != 1) {
        int size = 0;
        int i = 0;

        while (i < n) {
            if (i == n - 1) {
                a[size] = a[i];
            } else {
                a[size] = a[i] + a[i+1];
            }
            cout << a[size] << " ";
            size++;
            i += 2;
        }

        n = size;
        cout << endl;
    }
}

/// Version 2: better with dynamic array
void printSumPair(int a[], int n) {
    // 1. Tạo một bản sao của mảng a để không ảnh hưởng dữ liệu gốc
    // Vì thuật toán sẽ thay đổi mảng này liên tục
    int* currArr = new int[n];
    for (int i = 0; i < n; i++) {
        currArr[i] = a[i];
    }
    int currSize = n;

    // 2. Vòng lặp xử lý
    while (currSize > 1) {
        // Tính kích thước mảng mới: n/2 nếu chẵn, (n/2)+1 nếu lẻ
        int newSize = (currSize % 2 == 0) ? (currSize / 2) : (currSize / 2 + 1);
        int* nextArr = new int[newSize]; // Cấp phát mảng mới (New Array)

        int idx = 0;
        for (int i = 0; i < currSize; i += 2) {
            if (i == currSize - 1) {
                // Phần tử lẻ cuối cùng, giữ nguyên
                nextArr[idx] = currArr[i];
            } else {
                // Cộng cặp
                nextArr[idx] = currArr[i] + currArr[i + 1];
            }
            cout << nextArr[idx] << " ";
            idx++;
        }
        cout << endl;

        // 3. Quan trọng: Giải phóng mảng cũ và cập nhật con trỏ
        delete[] currArr; 
        currArr = nextArr;
        currSize = newSize;
    }

    // Giải phóng mảng cuối cùng (khi chỉ còn 1 phần tử)
    delete[] currArr;
}



// Test
int main() {
    int a[] = {1,2,3,4,5,6};
    int n = 6;
    printSumPair(a, n);
}