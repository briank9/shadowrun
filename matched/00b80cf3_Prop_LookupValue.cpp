// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Returns the text style marks of a text presenter, or 0.
// NAME: XuiTextPresenter_GetStyle
extern int DAT_019871f4;
int __stdcall Lookup_ResolveHandleToValue(unsigned int h, int table);

// FUNCTION: 00b80cf3
unsigned int __stdcall Prop_LookupValue(unsigned int h) {
    unsigned int v = Lookup_ResolveHandleToValue(h, DAT_019871f4);
    if (v != 0) {
        v = *(unsigned int*)(v + 0x18);
    }
    return v;
}
