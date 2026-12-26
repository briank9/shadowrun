// STATUS: MATCH (/O1 /Gy returning int (r->f & 1) == 1)
// FLAGS: /O1 /Gy
// DOES: [UI] Returns 1 when a multi-line edit field may only be read.
// NAME: XuiMultilineEditIsReadOnly
// FUNCTION: 00b9c2b2
extern void* g_handle_b9;
struct Rec { char pad_0[0x28]; unsigned f; };
Rec* __stdcall Lookup_b9(void* a, void* h);
int __stdcall Check_b9(void* a)
{
    Rec* r = Lookup_b9(a, g_handle_b9);
    if (r == 0) return 0;
    return (r->f & 1) == 1;
}
