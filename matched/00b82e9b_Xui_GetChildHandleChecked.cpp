// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [UI] Returns the visual of a menu control (its first child); an error when it has none.
// NAME: XuiControlGetVisual
extern int g_parentType;
extern int g_childType;
void* __stdcall CheckType(int, int);
void __stdcall GetChild(void*, int*);

// FUNCTION: 00b82e9b
int __stdcall Xui_GetChildHandleChecked(int parent, int* out)
{
    if (!out)
        return 0x80070057;
    *out = 0;
    void* p = CheckType(parent, g_parentType);
    if (!p)
        return 0x8030000a;
    int found = 0;
    GetChild(p, &found);
    int child = found;
    if (!child)
        return 0x80300017;
    if (!CheckType(child, g_childType))
        return 0x80300017;
    *out = child;
    return 0;
}
