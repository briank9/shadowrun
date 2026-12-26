// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Returns the first value at +0x118 that is set in a menu element or one of its parents, or 0.
// NAME: XuiElement_FindValue118
extern int g_dat;

struct Node {
    char pad_0[0x28];
    Node* parent;
    char pad_1[0x118 - 0x2c];
    int v118;
};

Node* __stdcall Lookup_ResolveHandleToValue(int h, int g);

// FUNCTION: 00b85b7a
int __stdcall Node_FindAncestorValue(int h)
{
    Node* p = Lookup_ResolveHandleToValue(h, g_dat);
    while (p != 0) {
        if (p->v118 != 0) {
            return p->v118;
        }
        p = p->parent;
    }
    return 0;
}
