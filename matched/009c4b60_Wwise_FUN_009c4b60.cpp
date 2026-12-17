// FUNCTION: 0x009c4b60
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
    void NotifyAll(int a, int b, int c);
};
void Obj::NotifyAll(int a, int b, int c) {
    for (Node* n = head; n; n = n->next) {
        n->Notify(a, b, 0);
    }
}
