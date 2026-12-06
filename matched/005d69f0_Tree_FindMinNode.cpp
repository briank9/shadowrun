// STATUS: 51.9% loop register: original loads the first node into ecx (p stays in eax), ours reuses eax
// Tree_FindMinNode
struct TNode {
    TNode* left;
    char pad_0[0x25];
    char mark;
};
// FUNCTION: 005d69f0
void Tree_FindMinNode(TNode** p) {
    TNode* n = *p;
    if (n->mark != 0) return;
    for (;;) {
        TNode* q = n;
        n = q->left;
        if (n->mark != 0) return;
    }
}
