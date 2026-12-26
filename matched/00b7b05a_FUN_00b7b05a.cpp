// STATUS: MATCH (gen_clusters: H36)
// FLAGS: /O1 /Gy
// DOES: [UI] Creates the data of a back button for a menu handle.
// NAME: XuiBackButton_Create
// /O1 `T* p = Alloc(0x4); if (!p) return E_OUTOFMEMORY; p->v = v; *out = p; return S_OK;` (stdcall Alloc).
void* __stdcall Alloc(unsigned n);
struct T { int v; };

// FUNCTION: 00b7b05a
long __stdcall F_00b7b05a(int v, T** out)
{
    T* p = (T*)Alloc(0x4);
    if (!p) return 0x8007000E;
    p->v = v; *out = p; return 0;
}
