// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Returns the value of a progress bar.
// NAME: XuiProgressBarGetValue
extern unsigned g_19886b0;
unsigned __stdcall Lookup_ResolveHandleToValue(unsigned h, unsigned table);
struct Rec { unsigned Get(); };
// FUNCTION: 00b81c2d
unsigned __stdcall FUN_00b81c2d(unsigned h, unsigned* out) {
    Rec* r = (Rec*)Lookup_ResolveHandleToValue(h, g_19886b0);
    if (r == 0) return 0x80300016;
    *out = r->Get();
    return 0;
}
