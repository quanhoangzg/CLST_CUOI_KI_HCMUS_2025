#include <bits/stdc++.h>
using namespace std;

//Câu a)
int countCodeAppearKTime(const int arr[], int n, int k) {
    
    // Tạo mảng mới để keep track
    int check[n];
    for (int i = 0; i < n; i++) {
        check[i] = 1;
    }
    
    int countK  = 0;
    for (int i = 0; i < n; i++) {
        if (check[i] != 0) {
            int count = 1;
            for (int j = i+1; j < n; j++) {
                if (arr[i] == arr[j]) {
                    count++;
                    check[j] = 0;
                }
            }
            if (count == k) {
                countK++;
            }
        }
    }
    return countK;
}

// Câu b)
int decode(const int a[], int n, char results[]) {
    // Cách 1: Nối mảng thành chuỗi string stream
    stringstream ss;
    for (int i = 0; i < n; i++) {
        ss << a[i];
    }
    string s = ss.str();
    int len = s.length();

    /* Cách dùng to_string()
    string s = "";
    for (int i = 0; i < n; i++) {
        s += to_string(arr[i]); // Cộng chuỗi trực tiếp
    }
    */
   
    int count = 0;
    int i = 0;

    while (i < len) {
        bool taken2 = false;
        
        // Ưu tiên kiểm tra 2 chữ số
        if (i + 1 < len) {
            int val = (s[i] - '0') * 10 + (s[i+1] - '0');
            
            if (val >= 1 && val <= 26) {
                results[count++] = 'a' + val - 1;
                i += 2;
                taken2 = true;
            }
        }
        
        // Nếu không lấy được 2 số thì lấy 1 số
        if (!taken2) {
            int val = s[i] - '0';
            if (val > 0) {
                 results[count++] = 'a' + val - 1;
            }
            i++;
        }
    }
    
    //Đóng chuỗi
    results[count] = '\0';
    
    return count;
}

int main() {
    int arr[3] = {123, 12, 5};
    int size = 3;
    // int k = 2;
    // cout << countCodeAppearKTime(arr, 8, k);
    char result[10];
    int sizeres = decode(arr, size, result);
    for (int i = 0; i < sizeres; i++) {
        cout << result[i] << " ";
    }
    cout << endl;
}
