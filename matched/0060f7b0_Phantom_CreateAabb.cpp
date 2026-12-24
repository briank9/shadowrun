// STATUS: MATCH
// DOES: [Loading] Loads a box that only reports contacts and creates it.
// NAME: Havok_LoadBoxPhantom
// Phantom_CreateAabb: reads 6 floats + a filter word from a stream, builds an hkAabb and creates an
// hkAabbPhantom (0xa0 bytes, memory class 0x2f) with collision filter info (layerGroup << 16) | word.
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

struct __declspec(align(16)) hkVector4 { float v[4]; };
struct hkAabb { hkVector4 m_min; hkVector4 m_max; };
void MakeAabb(hkAabb* out, const float* in);         // 0x60a070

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

class hkAabbPhantom : public hkReferencedObject {
public:
  hkAabbPhantom(const hkAabb& aabb, unsigned int collisionFilterInfo);   // 0xac12d0
  int pad_8[(0xa0 - 8) / 4];
};

// FUNCTION: 0060f7b0
hkAabbPhantom* Phantom_CreateAabb(unsigned short layer, Stream* s)
{
  float f[6];
  s->Read(f, 0x18);
  hkAabb aabb;
  MakeAabb(&aabb, f);
  unsigned int info;
  s->Read(&info, 4);
  unsigned int fi = (layer << 16) | info;
  return new hkAabbPhantom(aabb, fi);
}
