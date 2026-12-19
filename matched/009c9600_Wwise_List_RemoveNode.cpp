// STATUS: 32.9%
// COMPILER: 1310
// FLAGS: /O2 /Gy
struct Node {
    int data;
    Node* next;
};
struct List {
    Node* head;
    Node* tail;
    int count;
    int RemoveNode(Node* target);
};

// FUNCTION: 009c9600
int List::RemoveNode(Node* target) {
    Node* prev = 0;
    Node* curr = head;
    while (curr != 0) {
        if (curr == target) break;
        prev = curr;
        curr = curr->next;
    }
    if (curr != 0) {
        if (curr == head) {
            head = curr->next;
        } else {
            prev->next = curr->next;
        }
        if (curr == tail) {
            tail = prev;
        }
        --count;
        return 1;
    }
    return 2;
}
