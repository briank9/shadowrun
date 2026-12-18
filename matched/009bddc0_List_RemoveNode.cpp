// STATUS: 35.5% (push edi shrink-wrap and return block order)
// Wwise::List_RemoveNode
// COMPILER: 1310
// FLAGS: /O2 /Gy

struct Node {
    int pad[4];
    Node* next;
};

struct List {
    Node* head;

    int Remove(Node* target);
};

// FUNCTION: 009bddc0
int List::Remove(Node* target) {
    Node* cur = head;
    Node* prev = 0;
    while (cur != 0) {
        if (cur == target) {
            if (cur == head) {
                head = cur->next;
            } else {
                prev->next = cur->next;
            }
            return 1;
        }
        prev = cur;
        cur = cur->next;
    }
    return 2;
}
