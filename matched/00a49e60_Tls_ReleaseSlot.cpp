// STATUS: MATCH
// DOES: [Memory] Destroys the memory object of the thread and clears the pointer to it.
// NAME: hkThreadMemory_ReleaseInstance
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
extern "C" __declspec(dllimport) int __stdcall TlsSetValue(unsigned long, void*);
extern unsigned long g_tlsSlot;                     // 0x0195b754

struct TlsObj {
  virtual void vf0();
  virtual void vf1();
  virtual void vf2();
  virtual void vf3();
  virtual void Release(int flags);                  // slot 4 (+0x10)
};

// FUNCTION: 00a49e60
void Tls_ReleaseSlot() {
  TlsObj* o = (TlsObj*)TlsGetValue(g_tlsSlot);
  if (o != 0) {
    o->Release(1);
  }
  TlsSetValue(g_tlsSlot, 0);
}
