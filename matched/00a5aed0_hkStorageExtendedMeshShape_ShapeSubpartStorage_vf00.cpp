// STATUS: MATCH
// DOES: [Physics] Destroys an object of class hkStorageExtendedMeshShape::ShapeSubpartStorage and returns the memory if asked to.
// NAME: hkStorageExtendedMeshShape_ShapeSubpartStorage_DeletingDestructor
// hkCollisionFilter scalar deleting destructor: out-of-line virtual dtor, then the class operator delete
// (HK_DECLARE_CLASS_ALLOCATOR) returns the block to the thread's hkThreadMemory with memory class 0x25.
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
extern unsigned long g_hkThreadMemoryTls;              // DAT_0195b754

struct hkThreadMemory {
  void deallocateChunk(void* p, int nbytes, int cls);
  static hkThreadMemory& getInstance() { return *(hkThreadMemory*)TlsGetValue(g_hkThreadMemoryTls); }
};

class hkReferencedObject {
public:
  hkReferencedObject() {}
  virtual ~hkReferencedObject() {}
  unsigned short m_memSizeAndFlags;
  short m_referenceCount;
};

class hkCollisionFilter : public hkReferencedObject {
public:
  void* operator new(unsigned int, void* p) { return p; }
  void operator delete(void*, void*) {}
  void operator delete(void* p) {
    hkReferencedObject* b = static_cast<hkReferencedObject*>(p);
    hkThreadMemory::getInstance().deallocateChunk(p, b->m_memSizeAndFlags, 0x23);
  }
  hkCollisionFilter() {}
  virtual ~hkCollisionFilter();
};

// FUNCTION: 00a5aed0 ??_GhkCollisionFilter@@UAEPAXI@Z
hkCollisionFilter* f() { return new (0) hkCollisionFilter; }
