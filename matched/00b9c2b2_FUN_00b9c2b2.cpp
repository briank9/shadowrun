// STATUS: 29.4% cl loads the global handle into eax and reloads the arg; original pushes both from memory (push [imp] style), not matched
// FLAGS: /O2 /Gy
// FUNCTION: 00b9c2b2
extern void* g_handle_b9;
struct Rec { char pad_0[0x28]; unsigned f; };
Rec* __stdcall Lookup_b9(void* a, void* h);
bool __stdcall Check_b9(void* a)
{
    Rec* r = Lookup_b9(a, g_handle_b9);
    if (r == 0) return false;
    return (r->f & 1) != 0;
}
