// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Sets the text style of the text object of an edit field: line breaks for several lines, or the marks for a single line.
// NAME: XuiMultilineEdit_UpdateTextStyle
unsigned int __stdcall Prop_LookupValue(unsigned int h);
int __stdcall Class_SetFieldViaLookup(unsigned int h, unsigned int v);
struct X { char pad_0[0x28]; unsigned flags; char pad_2c[0x40 - 0x2c]; unsigned int h; void Xui_UpdateFlagsFromMode(); };

// FUNCTION: 00b9be07
void X::Xui_UpdateFlagsFromMode() {
    int mode = (flags & 2) == 2;
    if (h != 0) {
        unsigned int v = Prop_LookupValue(h);
        if (mode) v = (v & 0xffffffcf) | 0x2000;
        else v = (v & 0xffffdfff) | 0x30;
        Class_SetFieldViaLookup(h, v);
    }
}
