// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Adds the numbers of all game objects to a list: those of the hash table and those of the second list.
// NAME: Wwise::RegistryMgr_CollectObjects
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
