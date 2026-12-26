// STATUS: MATCH
// FLAGS: /O1 /Gy /Oy-
// DOES: [UI] Tells whether a menu element is another one or lies below it.
// NAME: XuiElement_IsInSubtree
typedef long HRESULT;
HRESULT __stdcall Node_GetParent(void* node, void** out);

// FUNCTION: 00b77ca5
int __stdcall Tree_HasAncestor(void* cur, void* target) {
    void* node = cur;
    cur = 0;
    if (node == target) return 1;
    while (node != 0) {
        if (Node_GetParent(node, &cur) < 0) return 0;
        node = cur;
        if (node == target) return 1;
    }
    return 0;
}
