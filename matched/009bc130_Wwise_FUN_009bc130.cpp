// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
struct Node { int pad[4]; Node* next; };
struct Obj {
    char pad[0xa0];
    Node* head;
    void AddFirst(Node* n);
};
// FUNCTION: 009bc130
void Obj::AddFirst(Node* n) {
    if (head == 0) {
        head = n;
        n->next = 0;
    } else {
        n->next = head;
        head = n;
    }
}
