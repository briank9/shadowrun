// STATUS: MATCH
// DOES: [Physics] Destroys an object of class hkConvexPieceShape and returns the memory if asked to.
// NAME: hkConvexPieceShape_DeletingDestructor
// hkConvexPieceShape::vf00 (00a71fc0)
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
extern unsigned long g_hkThreadMemoryTls;
struct hkThreadMemory {
  void deallocateChunk(void* p, int nbytes, int cls);
  static hkThreadMemory& getInstance() { return *(hkThreadMemory*)TlsGetValue(g_hkThreadMemoryTls); }
};
class hkReferencedObject {
public:
  virtual ~hkReferencedObject() throw() {}
  unsigned short m_memSizeAndFlags;
  short m_referenceCount;
  int pad_8[3];
};
struct ContainerBase {
  virtual ~ContainerBase() throw() {}
};
class __declspec(novtable) hkObj : public hkReferencedObject, public ContainerBase {
public:
  void operator delete(void* p) {
    hkReferencedObject* b = static_cast<hkReferencedObject*>(p);
    hkThreadMemory::getInstance().deallocateChunk(p, b->m_memSizeAndFlags, 0x25);
  }
  virtual ~hkObj() throw() {}
};
// FUNCTION: 00a71fc0
void* __fastcall fn(hkObj* o, void*, unsigned int flags) {
  ContainerBase* c = o;
  c->ContainerBase::~ContainerBase();
  o->hkReferencedObject::~hkReferencedObject();
  if (flags & 1) hkObj::operator delete(o);
  return o;
}
