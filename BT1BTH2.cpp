#include <iostream>
#include <cstdlib>

// Ð?nh nghia c?u trúc c?a m?t nút trong danh sách liên k?t don
struct Node {
    int data;
    Node* next;
};

// Hàm d? t?o m?t nút m?i
Node* createNode(int value) {
    Node* newNode = new Node;
    if (newNode == NULL) {
        std::cerr << "Khong du bo nho!\n";
        exit(1);
    }
    newNode->data = value;
    newNode->next = NULL;
    return newNode;
}

// Hàm d? thêm m?t nút vào cu?i danh sách
void append(Node*& head, int value) {
    Node* newNode = createNode(value);
    if (head == NULL) {
        head = newNode;
        return;
    }

    Node* last = head;
    while (last->next != NULL) {
        last = last->next;
    }

    last->next = newNode;
}

// Hàm d? hi?n th? danh sách liên k?t don
void displayList(Node* head) {
    Node* current = head;
    while (current != NULL) {
        std::cout << current->data;
        if (current->next != NULL) {
            std::cout << " -> ";
        }
        current = current->next;
    }
    std::cout << "\n";
}

int main() {
    int n;  // S? lu?ng ph?n t? c?a danh sách
    std::cout << "Nhap so luong phan tu cua danh sach: ";
    std::cin >> n;

    Node* head = NULL;  // Kh?i t?o danh sách liên k?t don

    // T?o ng?u nhiên các ph?n t? và thêm vào danh sách
    for (int i = 0; i < n; i++) {
        int randomValue = rand() % 100;  // Sinh giá tr? ng?u nhiên trong kho?ng [0-99]
        append(head, randomValue);
    }

    // Xu?t các ph?n t? theo d?nh d?ng yêu c?u
    std::cout << "Danh sach lien ket don: ";
    displayList(head);

    // Gi?i phóng b? nh? c?a danh sách liên k?t
    Node* current = head;
    Node* temp;
    while (current != NULL) {
        temp = current;
        current = current->next;
        delete temp;
    }

    return 0;
}

