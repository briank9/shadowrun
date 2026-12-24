// STATUS: MATCH
// DOES: [Physics] Destroys a mesh shape of the physics engine together with its list of materials.
// NAME: Havok::MeshShape::~MeshShape
// MeshShape destructor: derived from hkStorageMeshShape (vptrs at +0 and +0x10, base dtor out of line),
// holds an hkArray<4-byte> at +0x70.
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
extern unsigned long g_hkThreadMemoryTls;              // DAT_0195b754
struct hkThreadMemory {
  void deallocateChunk(void* p, int nbytes, int cls);
  static hkThreadMemory& getInstance() { return *(hkThreadMemory*)TlsGetValue(g_hkThreadMemoryTls); }
};
template <typename T> struct hkArray {
  enum { CAPACITY_MASK = 0x3fffffff, DONT_DEALLOCATE_FLAG = 0x80000000 };
  T* m_data;
  int m_size;
  int m_capacityAndFlags;
  ~hkArray() {
    if ((m_capacityAndFlags & DONT_DEALLOCATE_FLAG) == 0) {
      int n = m_capacityAndFlags & CAPACITY_MASK;
      hkThreadMemory& mem = hkThreadMemory::getInstance();
      mem.deallocateChunk(m_data, n * sizeof(T), 0x15);
    }
  }
};
class hkShape {
public:
  virtual ~hkShape();
  int pad_4[3];
};
class hkShapeContainer {
public:
  virtual ~hkShapeContainer();
};
class hkStorageMeshShape : public hkShape, public hkShapeContainer {
public:
  virtual ~hkStorageMeshShape();
  int pad_14[(0x70 - 0x14) / 4];
};
class MeshShape : public hkStorageMeshShape {
public:
  virtual ~MeshShape() {}
  hkArray<int> m_arr;                                  // +0x70
};

// FUNCTION: 006180a0 ??1MeshShape@@UAE@XZ
void f(MeshShape* o) { o->MeshShape::~MeshShape(); }
