// STATUS: MATCH
// DOES: [Loading] Loads a shape that only reports contacts and creates it.
// NAME: Havok_LoadShapePhantom
// Physics_CreatePhantomShape: reads a filter word and a shape handle from a stream, resolves the shape and
// creates an hkSimpleShapePhantom (0x140 bytes, memory class 0x2f) at the identity transform.
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
extern unsigned long g_hkThreadMemoryTls;              // DAT_0195b754

struct hkThreadMemory {
  void* allocateChunk(int nbytes, int cls);
  void deallocateChunk(void* p, int nbytes, int cls);
  static hkThreadMemory& getInstance() { return *(hkThreadMemory*)TlsGetValue(g_hkThreadMemoryTls); }
};

struct Stream {
  virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
  virtual void s4(); virtual void s5();
  virtual void Read(void* dst, int n);               // slot 6 (0x18)
};

struct ResId { unsigned lo; unsigned hi; };
extern ResId g_nullResId;                            // 0x1277b08

class hkShape;
hkShape* Res_GetShape(ResId* id, int a, int b);      // 0x61a110

struct __declspec(align(16)) hkVector4 {
  float x, y, z, w;
  void setZero4() { x = y = z = w = 0.0f; }
};
struct hkMatrix3 {
  hkVector4 m_col0, m_col1, m_col2;
  void setIdentity() {
    m_col0.y = 0.0f; m_col0.z = 0.0f; m_col0.w = 0.0f;
    m_col1.x = 0.0f; m_col1.z = 0.0f; m_col1.w = 0.0f;
    m_col2.x = 0.0f; m_col2.y = 0.0f; m_col2.w = 0.0f;
    m_col0.x = 1.0f; m_col1.y = 1.0f; m_col2.z = 1.0f;
  }
};
struct hkTransform {
  hkMatrix3 m_rotation;
  hkVector4 m_translation;
  void setIdentity() { m_rotation.setIdentity(); m_translation.setZero4(); }
};

class hkReferencedObject {
public:
  void* operator new(unsigned int nbytes) {
    hkReferencedObject* b = (hkReferencedObject*)hkThreadMemory::getInstance().allocateChunk(nbytes, 0x2f);
    b->m_memSizeAndFlags = (unsigned short)nbytes;
    return b;
  }
  void operator delete(void* p, unsigned int nbytes) {
    hkReferencedObject* b = static_cast<hkReferencedObject*>(p);
    hkThreadMemory::getInstance().deallocateChunk(p, b->m_memSizeAndFlags, 0x2f);
  }
  virtual ~hkReferencedObject() {}
  unsigned short m_memSizeAndFlags;
  short m_referenceCount;
};

class hkSimpleShapePhantom : public hkReferencedObject {
public:
  hkSimpleShapePhantom(const hkShape* shape, const hkTransform& t, unsigned int collisionFilterInfo); // 0xaadcd0
  int pad_8[(0x140 - 8) / 4];
};

// FUNCTION: 0060f610
hkSimpleShapePhantom* Physics_CreatePhantomShape(unsigned short layer, Stream* s)
{
  unsigned int info;
  s->Read(&info, 4);
  unsigned int fi = (layer << 16) | info;
  ResId id;
  id.lo = 0; id.hi = 0;
  s->Read(&id, 8);
  hkShape* shape = 0;
  if (id.lo != g_nullResId.lo || id.hi != g_nullResId.hi)
    shape = Res_GetShape(&id, 1, 0);
  hkTransform t;
  t.setIdentity();
  return new hkSimpleShapePhantom(shape, t, fi);
}
