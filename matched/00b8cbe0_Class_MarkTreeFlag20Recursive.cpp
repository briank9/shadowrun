// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Marks an element and everything below it so that a change of size is done by scaling (mark 0x20).
// NAME: XuiElement_SetScaleOnResize
struct Node {
    char pad[0xec];
    unsigned flags;
};
typedef void* Handle;
extern int g_type;
Handle __stdcall Find(Handle, int);
void __stdcall Resolve(Handle, Node**);
void __stdcall FirstChild(Handle, Handle*);
void __stdcall NextSibling(Handle, Handle*);

// FUNCTION: 00b8cbe0
void __stdcall MarkTreeFlag20Recursive(Handle h) {
    Handle ref = Find(h, g_type);
    if (!ref) return;
    Node* node;
    Resolve(ref, &node);
    if (!node) return;
    node->flags |= 0x20;
    Handle child;
    FirstChild(h, &child);
    while (child) {
        MarkTreeFlag20Recursive(child);
        NextSibling(child, &child);
    }
}
