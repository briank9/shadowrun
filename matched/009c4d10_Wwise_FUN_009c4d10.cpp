// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
struct Node {
    char pad[0x10];
    Node* next;
    void Notify(int a, int b, int c);
};
struct Obj {
    char pad[0xa0];
    Node* head;
    void Broadcast(int a, int b, int c);
};
// FUNCTION: 009c4d10
void Obj::Broadcast(int a, int b, int c) {
    Node* n = head;
    while (n != 0) {
        n->Notify(a, b, c);
        n = n->next;
    }
}
