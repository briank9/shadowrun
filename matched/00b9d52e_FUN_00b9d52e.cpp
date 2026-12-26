// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Creates the data of a list of input suggestions for a menu handle.
// NAME: XuiCandidateList_Create
struct Tx { void* m_h; int f4; unsigned short f8; char pad[0x9e]; int fa8;
  static void* __stdcall operator new(unsigned int) throw(); static void __stdcall operator delete(void*);
  __forceinline Tx() { f4 = 0; f8 = 0; fa8 = 0; } };
// FUNCTION: 00b9d52e
long __stdcall Create(void* h, Tx** out)
{
    Tx* p = new Tx;
    if (!p) return 0x8007000e;
    p->m_h = h;
    *out = p;
    return 0;
}
