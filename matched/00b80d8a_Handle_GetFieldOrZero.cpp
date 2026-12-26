// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Returns the path of the scene a navigation button leads to, or 0.
// NAME: XuiNavButton_GetPressPath
extern int DAT_019871e0;
int __stdcall Lookup_ResolveHandleToValue(unsigned int h, int table);

// FUNCTION: 00b80d8a
unsigned int __stdcall Handle_GetFieldOrZero(unsigned int h) {
    unsigned int v = Lookup_ResolveHandleToValue(h, DAT_019871e0);
    if (v != 0) {
        v = *(unsigned int*)(v + 0x4);
    }
    return v;
}
