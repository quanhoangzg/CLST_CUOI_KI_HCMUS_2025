#include <iostream>
using namespace std;

struct Item {
    void* data;
    string dataType;
};

struct Tuple {
    Item* items;
    int size;
};

void printTuple(Tuple t) {
    cout << "(";
    for (int i = 0; i < t.size; i++) {
        if (t.items[i].dataType == "string") {
            cout << *(static_cast<string*>(t.items[i].data));
        }

        if (t.items[i].dataType == "int") {
            cout << *(static_cast<int*>(t.items[i].data));
        }

        if (t.items[i].dataType == "float") {
            cout << *(static_cast<float*>(t.items[i].data));
        }

        if (i < t.size - 1) {
            cout << ", ";
        }
    }
    cout << ")\n";
}