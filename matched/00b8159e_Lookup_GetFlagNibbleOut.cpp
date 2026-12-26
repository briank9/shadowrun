// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Returns the property "ColorWriteFlags" of a menu element.
// NAME: XuiElementGetColorWriteFlags
// FUNCTION: 00b8159e
extern int g_19871c4;
struct Inner { unsigned GetFlagNibble(); };
Inner* __stdcall Lookup_ResolveHandleToValue(unsigned h, int table);
unsigned __stdcall Lookup_GetFlagNibbleOut(unsigned h, unsigned* out) {
    if (out == 0) return 0x80070057;
    Inner* r = Lookup_ResolveHandleToValue(h, g_19871c4);
    if (r == 0) return 0x80300016;
    unsigned v = r->GetFlagNibble();
    *out = v;
    return 0;
}
