// STATUS: MATCH
// FUNCTION: 00b813a5
// FLAGS: /O1 /Gy /GS-
// DOES: [UI] Returns the name (property "Id") of a menu element.
// NAME: XuiElementGetId
struct Node {
    int f0;
    int val;
};
int g_propId;
extern Node* __stdcall FindProp(void* h, int id);
int __stdcall Xui_GetPropertyDword(void* h, int* out) {
    *out = 0;
    Node* n = FindProp(h, g_propId);
    if (!n) {
        return (int)0x80300016;
    }
    *out = n->val;
    return 0;
}
