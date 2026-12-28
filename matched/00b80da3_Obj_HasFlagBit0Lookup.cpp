// STATUS: MATCH
// FUNCTION: 00b80da3
// FLAGS: /O1 /Gy /GS-
// DOES: [UI] Tells whether a navigation button leaves the present scene visible.
// NAME: XuiNavButton_GetStayVisible
struct Node {
    int pad0, pad4;
    unsigned int flags;
};
extern void* g_cls;
extern Node* __stdcall Lookup(void* h, void* cls);
int __stdcall HasFlag0(void* h) {
    Node* n = Lookup(h, g_cls);
    if (!n) return 0;
    return (n->flags & 1) == 1;
}
