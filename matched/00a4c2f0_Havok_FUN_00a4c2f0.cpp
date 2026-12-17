// STATUS: MATCH
// Counts nodes of a null-terminated list (next pointer at +4), thiscall with no args.
struct CNode { int v; CNode* next; int Count(); };

// FUNCTION: 00a4c2f0
int CNode::Count() {
    int n = 0;
    CNode* p = this;
    if (p) {
        do { p = p->next; n++; } while (p);
    }
    return n;
}
