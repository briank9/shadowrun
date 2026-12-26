// STATUS: MATCH
// DOES: [Reflection] Counts how many classes the chain from this class up to its last parent has.
// NAME: hkClass_CountLevels_00a4c2f0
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
