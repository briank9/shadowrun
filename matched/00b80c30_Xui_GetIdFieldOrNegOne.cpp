// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Returns the number at +0x0C of a menu control, or -1.
// NAME: XuiControl_GetItemData_00b80c30
// FUNCTION: 00b80c30
extern int g_lookupTypeTag;
int __stdcall Lookup_ResolveHandleToValue(int h, int tag);
int __stdcall Xui_GetIdFieldOrNegOne(int h) {
    int r;
    int v;
    r = Lookup_ResolveHandleToValue(h, g_lookupTypeTag);
    if (r == 0) v = -1;
    else v = *(int*)(r + 0xc);
    return v;
}
