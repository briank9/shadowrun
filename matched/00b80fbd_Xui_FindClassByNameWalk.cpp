// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [UI] Asks the children of a menu element and then the element itself with the message 3 and two values; returns the first one that says yes (Probably a test which element lies at a point).
// NAME: XuiElement_HitTestChildren_00b80fbd
struct Node {
    void* handle;
    char pad4[0x18];
    Node* child;
    int pad20;
    Node* next;
};
extern void* g_class;
extern Node* __stdcall Lookup_ResolveHandleToValue(void*, void*);
extern int __stdcall Xui_QueryValueViaInvoke(void*, int, int);
extern void* __stdcall Resolve(void*);

// FUNCTION: 00b80fbd
void* __stdcall Xui_FindClassByNameWalk(void* handle, int a, int b)
{
    Node* root = Lookup_ResolveHandleToValue(handle, g_class);
    if (!root)
        return 0;
    for (Node* p = root->child; p; p = p->next)
        if (Xui_QueryValueViaInvoke(p->handle, a, b))
            return Resolve(p->handle);
    if (Xui_QueryValueViaInvoke(handle, a, b))
        return Resolve(handle);
    return 0;
}
