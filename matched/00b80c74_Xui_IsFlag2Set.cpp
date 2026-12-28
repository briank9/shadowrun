// STATUS: MATCH
// FUNCTION: 00b80c74
// FLAGS: /O1 /Gy /GS-
// DOES: [UI] Tells whether a menu control takes input without the focus (property "UnfocusedInput").
// NAME: XuiControl_HasUnfocusedInput
struct Node {
    unsigned char pad[0x10];
    unsigned char flags;
};
extern void* g_cls;
extern Node* __stdcall Lookup(void* h, void* cls);
int __stdcall IsFlag2Set(void* h) {
    Node* n = Lookup(h, g_cls);
    if (!n) return 0;
    return (n->flags & 2) == 2;
}
