#include <iostream>

struct Node {
    int data;
    Node *next;
};

struct LinkedList {
    Node *head;
    Node *tail;
};

//Cau a;
void reverseLinkedList (LinkedList &list) {
    if (list.head->next == nullptr) return;

    Node *prev = nullptr;
    Node *curr = list.head;
    list.tail = list.head;

    while (curr != nullptr) {
        Node *temp = curr->next;
        curr->next = prev;
        prev = curr;
        curr = temp;
    }
    list.head = prev;
}

// Cau b
void reduceLinkedList(LinkedList &list, int k) {
    if (list.head == nullptr) return;

    Node *dummy = new Node();
    dummy->next = list.head;

    Node *prev = dummy;
    Node *curr = list.head;

    while (curr != nullptr) {
        curr->data = curr->data - k;
        if (curr->data <= 0) {
            prev->next = curr->next;
            delete curr;
            curr = prev->next;
        } else {
            curr = curr->next;
            prev = prev->next;
        }
    }
    list.head = dummy->next;
    list.tail = prev;
    delete dummy;
}

// --- SỬA CÂU A ---
void reverseLinkedList(LinkedList &list) {
    // FIX: Kiểm tra list.head trước. Nếu list rỗng hoặc chỉ có 1 node thì không cần đảo
    if (list.head == nullptr || list.head->next == nullptr) return;

    Node *prev = nullptr;
    Node *curr = list.head;
    
    // Cập nhật tail trước khi đảo (tail sẽ là head hiện tại)
    list.tail = list.head; 

    while (curr != nullptr) {
        Node *temp = curr->next;
        curr->next = prev;
        prev = curr;
        curr = temp;
    }
    list.head = prev;
}

// --- SỬA CÂU B ---
void reduceLinkedList(LinkedList &list, int k) {
    if (list.head == nullptr) return;

    Node *dummy = new Node();
    dummy->next = list.head;

    Node *prev = dummy;
    Node *curr = list.head;

    while (curr != nullptr) {
        curr->data = curr->data - k;
        
        if (curr->data <= 0) {
            // Xóa node
            Node* temp = curr; // Lưu lại để delete
            prev->next = curr->next;
            curr = prev->next;
            delete temp; // Giải phóng bộ nhớ node bị xóa
        } else {
            // Node hợp lệ, chỉ cần duyệt tiếp
            prev = curr;
            curr = curr->next;
        }
    }

    // Cập nhật lại Head
    list.head = dummy->next;

    // FIX QUAN TRỌNG: Cập nhật Tail
    if (list.head == nullptr) {
        // Trường hợp xóa sạch danh sách -> tail phải là null
        list.tail = nullptr;
    } else {
        // Trường hợp còn phần tử -> prev đang đứng ở node cuối cùng hợp lệ
        list.tail = prev;
    }

    delete dummy; // Giải phóng node giả
}