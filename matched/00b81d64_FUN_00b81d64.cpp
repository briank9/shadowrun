// STATUS: MATCH (automatch: twin of 00b8159e)
// FLAGS: /O1 /Gy
// DOES: [UI] Returns the step of a slider.
// NAME: XuiSliderGetStep
// FUNCTION: 00b81d64
extern int g_19886ac;
struct Inner { unsigned GetFlagNibble(); };
Inner* __stdcall Lookup_ResolveHandleToValue(unsigned h, int table);
unsigned __stdcall FUN_00b81d64(unsigned h, unsigned* out) {
    if (out == 0) return 0x80070057;
    Inner* r = Lookup_ResolveHandleToValue(h, g_19886ac);
    if (r == 0) return 0x80300016;
    unsigned v = r->GetFlagNibble();
    *out = v;
    return 0;
}
