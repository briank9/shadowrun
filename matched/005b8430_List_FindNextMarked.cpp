// STATUS: 51.9% loop register: original loads the first node into ecx (p stays in eax), ours reuses eax; loop shape otherwise same
// List_FindNextMarked
struct Node {
    Node* next;
    char pad_0[0x15];
    char mark;
};
// FUNCTION: 005b8430
void List_FindNextMarked(Node** p) {
    Node* n = *p;
    if (n->mark != 0) return;
    for (;;) {
        Node* q = n;
        n = q->next;
        if (n->mark != 0) return;
    }
}
