// FLAGS: /O2 /Gy /GS-
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
extern unsigned long g_hkThreadMemoryTls;
struct hkThreadMemory {
  void deallocateChunk(void* p, int nbytes, int cl);
  static hkThreadMemory& getInstance() { return *(hkThreadMemory*)TlsGetValue(g_hkThreadMemoryTls); }
};
struct hkReferencedObject {
  virtual void vf00(int flags);
  unsigned short m_memSizeAndFlags;
  short m_referenceCount;
  void removeReference() const {
    if (m_memSizeAndFlags != 0) {
      --((hkReferencedObject*)this)->m_referenceCount;
      if (m_referenceCount == 0) {
        ((hkReferencedObject*)this)->vf00(1);
      }
    }
  }
};
struct hkBaseObject {
  virtual ~hkBaseObject() {}
  unsigned short m_memSizeAndFlags;
  short m_referenceCount;
  void operator delete(void* p) {
    hkThreadMemory::getInstance().deallocateChunk(p, ((hkBaseObject*)p)->m_memSizeAndFlags, 0x25);
  }
};
struct hkSubBase {
  virtual ~hkSubBase() {}
  hkReferencedObject* m_child;
};
struct hkSub : hkSubBase {
  ~hkSub() {
    m_child->removeReference();
  }
};
struct hkDerived : hkBaseObject {
  char pad[0x0c];
  hkSub m_sub;
  virtual ~hkDerived();
};
// FUNCTION: 00a69ed0 ??_GhkDerived@@UAEPAXI@Z
hkDerived::~hkDerived() {}
