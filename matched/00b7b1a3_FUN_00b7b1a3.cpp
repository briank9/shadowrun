// STATUS: MATCH (gen_clusters: H36)
// FLAGS: /O1 /Gy
// DOES: [UI] Creates the data of a message box (16 bytes) for a menu handle.
// NAME: XuiMessageBox_Create
// /O1 `T* p = Alloc(0x10); if (!p) return E_OUTOFMEMORY; p->v = v; *out = p; return S_OK;` (stdcall Alloc).
void* __stdcall Alloc(unsigned n);
struct T { int v; int pad[3]; };

// FUNCTION: 00b7b1a3
long __stdcall F_00b7b1a3(int v, T** out)
{
    T* p = (T*)Alloc(0x10);
    if (!p) return 0x8007000E;
    p->v = v; *out = p; return 0;
}
