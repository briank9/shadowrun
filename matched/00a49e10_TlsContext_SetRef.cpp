// STATUS: MATCH
// DOES: [Memory] Sets the memory object of the present thread and releases the old one.
// NAME: hkThreadMemory::replaceInstance
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long idx);
extern "C" __declspec(dllimport) int __stdcall TlsSetValue(unsigned long idx, void* v);
extern unsigned long g_tlsSlot;

struct RefObj {
  void* vptr;
  char pad_4[0x10];
  int refcount;                                        // +0x14
};
typedef void (__thiscall *DestroyFn)(void* self, int);

// FUNCTION: 00a49e10
void TlsContext_SetRef(RefObj* p) {
  if (p != 0) {
    p->refcount = p->refcount + 1;
  }
  RefObj* cur = (RefObj*)TlsGetValue(g_tlsSlot);
  if (cur != 0) {
    cur->refcount = cur->refcount - 1;
    if (cur->refcount == 0) {
      ((DestroyFn)((void**)*(void***)cur)[4])(cur, 1);
    }
  }
  TlsSetValue(g_tlsSlot, p);
}
