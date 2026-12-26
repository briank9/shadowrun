// STATUS: MATCH
// DOES: [Physics] Sets the collision filter of the world (one that lets everything through when none is given) and, on request, asks it again for all pairs.
// NAME: hkWorld_setCollisionFilter
// Obj_SetOwnedRef: replace the ref-counted object at +0x6c (refcount word +6, counted only when word +4 != 0);
// a null argument gets a fresh 0x30-byte object from the TLS heap. Publishes &obj->+0xc in m_68->+8, then
// optionally refreshes.
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long idx);
extern unsigned long g_tlsIndex;                       // 0x195b754

struct RefObj {
  virtual void Destroy(int flags);
  unsigned short m_4;                                  // +0x4
  short m_6;                                           // +0x6
  int m_8;
  int m_c;                                             // +0xc
  RefObj* Init();                                      // 0xaab390
  void AddRef() { if (m_4 != 0) m_6++; }
  void Release() { if (m_4 != 0 && --m_6 == 0) Destroy(1); }
};

struct Heap { void* Alloc(int size, int tag); };      // 0xa49c70

struct Target { int pad_0[2]; int* m_8; };

struct Owner {
  char pad_0[0x68];
  Target* m_68;                                        // +0x68
  RefObj* m_6c;                                        // +0x6c
  void Refresh(int a, int b);                          // 0xaa98b0
  void SetOwnedRef(RefObj* p, bool refresh, int a, int b);
};

// FUNCTION: 00aa9fd0
void Owner::SetOwnedRef(RefObj* p, bool refresh, int a, int b) {
  if (p == 0) {
    Heap* h = (Heap*)TlsGetValue(g_tlsIndex);
    RefObj* n = (RefObj*)h->Alloc(0x30, 0x25);
    n->m_4 = 0x30;
    p = n->Init();
  } else {
    p->AddRef();
  }
  m_6c->Release();
  m_6c = p;
  m_68->m_8 = p ? &p->m_c : 0;
  if (refresh) Refresh(a, b);
}
