// STATUS: MATCH
// DOES: [Physics] Destroys the collision agent of class hkMultiSphereTriangleAgent (multi sphere against triangle, version with the two bodies swapped) and returns the memory if asked to.
// NAME: hkSymmetricAgentLinearCast_hkMultiSphereTriangleAgent_DeletingDestructor
// hkReferencedObject scalar deleting destructor: empty virtual dtor, class operator delete returns the block
// to the thread's hkThreadMemory (TLS) with the size from m_memSizeAndFlags, memory class 0x13.
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
extern unsigned long g_hkThreadMemoryTls;              // DAT_0195b754

struct hkThreadMemory {
  void deallocateChunk(void* p, int nbytes, int cls);
  static hkThreadMemory& getInstance() { return *(hkThreadMemory*)TlsGetValue(g_hkThreadMemoryTls); }
};

class hkReferencedObject {
public:
  void* operator new(unsigned int, void* p) { return p; }
  void operator delete(void*, void*) {}
  void operator delete(void* p) {
    hkReferencedObject* b = static_cast<hkReferencedObject*>(p);
    hkThreadMemory::getInstance().deallocateChunk(p, b->m_memSizeAndFlags, 0x1d);
  }
  hkReferencedObject() {}
  virtual ~hkReferencedObject() {}
  unsigned short m_memSizeAndFlags;
  short m_referenceCount;
};

// FUNCTION: 00a781e0 ??_GhkReferencedObject@@UAEPAXI@Z
hkReferencedObject* f() { return new (0) hkReferencedObject; }
