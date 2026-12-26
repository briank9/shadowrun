// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Returns the property "LineSpacingAdjust" of a text presenter, or 0.
// NAME: XuiTextPresenter_GetLineSpacing
extern int DAT_019871f4;
int __stdcall Lookup_ResolveHandleToValue(unsigned int h, int table);

// FUNCTION: 00b80d0c
unsigned int __stdcall Xui_GetPropertyDword(unsigned int h) {
    unsigned int v = Lookup_ResolveHandleToValue(h, DAT_019871f4);
    if (v != 0) {
        v = *(unsigned int*)(v + 0x1c);
    }
    return v;
}
