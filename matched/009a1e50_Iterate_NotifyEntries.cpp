// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
struct Node { Node* next; int val; };
struct Target { void Notify(int); };
struct S {
    int pad;
    Node* head;
    void Pre(Target*);
    void fn(Target* t);
};
// FUNCTION: 009a1e50
void S::fn(Target* t) {
    Pre(t);
    for (Node* n = head; n; n = n->next) {
        t->Notify(n->val);
    }
}
