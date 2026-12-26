// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Sets the opacity of a menu element; an error when the object is no element.
// NAME: XuiElementSetOpacity
extern unsigned g_19871c4;
unsigned __stdcall Lookup_ResolveHandleToValue(unsigned h, unsigned table);
struct Rec { unsigned Method(float f); };
// FUNCTION: 00b81329
unsigned __stdcall FUN_00b81329(unsigned h, float f) {
    Rec* r = (Rec*)Lookup_ResolveHandleToValue(h, g_19871c4);
    if (r == 0) return 0x80300016;
    return r->Method(f);
}
