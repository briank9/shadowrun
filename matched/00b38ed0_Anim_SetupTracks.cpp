// STATUS: MATCH
// FLAGS: /O2 /Gy /EHs-c-
// DOES: [Physics] Works out how deeply one convex shape overlaps up to two others at the same time, and writes a contact point (position, direction, depth) for each of them.
// Havok penetration depth for one shape A against up to two shapes B (multi-object EPA): per-B GJK setup in
// 0x3000-byte stack slots, shared plane search, hull expansion, then contact output.
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
extern unsigned long g_hkThreadMemoryTls;              // DAT_0195b754
struct hkThreadMemory {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
  virtual void* onStackOverflow(int nbytes);
  virtual void onStackUnderflow(void* p);
  char pad_4[0x1c];
  char* m_stackCurrent;                                // +0x20
  char pad_24[4];
  char* m_stackBase;                                   // +0x28
  char* m_stackEnd;                                    // +0x2c
  static hkThreadMemory& getInstance() { return *(hkThreadMemory*)TlsGetValue(g_hkThreadMemoryTls); }
  void* allocateStack(int nbytesin) {
    int nbytes = (nbytesin + 16) & ~15;
    char* current = m_stackCurrent;
    char* next = current + nbytes;
    if (next <= m_stackEnd) {
      m_stackCurrent = next;
      return current;
    }
    return onStackOverflow(nbytes);
  }
  void deallocateStack(void* p) {
    char* base = m_stackBase;
    m_stackCurrent = (char*)p;
    if (p == base) onStackUnderflow(p);
  }
};
template <typename T> __forceinline T* hkAllocateStack(int n) {
  return (T*)hkThreadMemory::getInstance().allocateStack(n * sizeof(T));
}
template <typename T> __forceinline void hkDeallocateStack(T* p) { hkThreadMemory::getInstance().deallocateStack(p); }

template <typename T> struct hkLocalBuffer {
  T* m_buffer;
  __forceinline hkLocalBuffer(int n) { m_buffer = hkAllocateStack<T>(n); }
  __forceinline ~hkLocalBuffer() { hkDeallocateStack<T>(m_buffer); }
  __forceinline T& operator[](int i) { return m_buffer[i]; }
  __forceinline T* begin() { return m_buffer; }
};
struct __declspec(align(16)) hkVector4 {
  float x, y, z, w;
  __forceinline hkVector4& operator=(const hkVector4& v) { x = v.x; y = v.y; z = v.z; w = v.w; return *this; }
  __forceinline void setAll(float v) { x = v; y = v; z = v; w = v; }
  __forceinline void setNeg4(const hkVector4& v) { x = -v.x; y = -v.y; z = -v.z; w = -v.w; }
};
struct hkTransform {
  hkVector4 col0, col1, col2, trans;
  __forceinline hkTransform& operator=(const hkTransform& t) { col0 = t.col0; col1 = t.col1; col2 = t.col2; trans = t.trans; return *this; }
};
struct hkContactPoint {
  hkVector4 position;
  hkVector4 normal;
};
struct ConvexShape {
  int pad[4];
  float radius;                  // +0x10
};
struct Vertex { hkVector4 pos, a, b; int flag; int pad[3]; };
struct Face { hkVector4 plane; };
struct Hull {
  int pad0[2];
  int numVertices;               // +0x08
  int pad0c[5];
  Vertex vertices[0x3c];         // +0x20
  void Setup(const hkVector4* a, const hkVector4* b, const hkVector4* c);   // 0xb393c0
};
struct Result { hkVector4 normal, position; float distance; };

void FindPlanePair(const Hull* a, const Hull* b, hkVector4& out, const Face*& fa, const Face*& fb);   // 0xb3a7e0

__forceinline void setRotatedDir(hkVector4& d, const hkTransform& t, const hkVector4& v) {
  float v0 = v.x; float v1 = v.y; float v2 = v.z;
  d.x = t.col0.x * v0 + t.col1.x * v1 + t.col2.x * v2;
  d.y = t.col0.y * v0 + t.col1.y * v1 + t.col2.y * v2;
  d.z = t.col0.z * v0 + t.col1.z * v1 + t.col2.z * v2;
  d.w = 0.0f;
}
__forceinline void setTransformedPos(hkVector4& d, const hkTransform& t, const hkVector4& v) {
  float v0 = v.x; float v1 = v.y; float v2 = v.z;
  d.x = t.col0.x * v0 + t.col1.x * v1 + t.col2.x * v2 + t.trans.x;
  d.y = t.col0.y * v0 + t.col1.y * v1 + t.col2.y * v2 + t.trans.y;
  d.z = t.col0.z * v0 + t.col1.z * v1 + t.col2.z * v2 + t.trans.z;
  d.w = 0.0f;
}
struct Slot {
  hkTransform transform;         // +0x00
  hkVector4 radius;              // +0x40
  float radiusSq;                // +0x50
  const ConvexShape* shapeA;     // +0x54
  const ConvexShape* shapeB;     // +0x58
  int zero;                      // +0x5c
  hkVector4* pa;                 // +0x60
  hkVector4* pb;                 // +0x64
  hkVector4* pc;                 // +0x68
  int* pcount;                   // +0x6c
  hkVector4 a[4];                // +0x70
  hkVector4 b[4];                // +0xb0
  hkVector4 c[4];                // +0xf0
  int count;                     // +0x130
  const ConvexShape* shape;      // +0x134
  hkContactPoint* out;           // +0x138
  int pad13c;
  Hull hull;                     // +0x140
  char padh[0x2ff0 - 0x140 - sizeof(Hull)];
  const Face* bestFace;          // +0x2ff0
  int padf[3];
  __forceinline void Set(const hkTransform& t, const ConvexShape* A, const ConvexShape* B) {
    transform = t;
    shapeA = A;
    shapeB = B;
    radius.setAll(0.0001f);
    radiusSq = 0.0001f * 0.0001f;
    zero = 0;
    pa = a;
    pb = b;
    pc = c;
    pcount = &count;
  }
  int Init(Result* r, int* status);                                          // 0xb383a0
  void getSupport(const hkVector4& dir, Vertex& out);                       // 0xb37780
  int Expand(Hull* hull, const Face* face, const hkVector4& p, int* status); // 0xb378e0
  void GetContact(Hull* hull, const Face* face, Result* result);            // 0xb37ab0
};

// FUNCTION: 00b38ed0
int Anim_SetupTracks(const hkTransform& aTb, const ConvexShape* shapeA, const ConvexShape** shapesB, int numB,
                     const hkTransform& bTa, hkContactPoint** points)
{
  hkLocalBuffer<Slot> slots(numB);
  hkVector4 sep;
  {
  int status[2];
  {
    Result res;
    int n = 0;
    for (int i = 0; i < numB; i++) {
      Slot& s = slots[n];
      s.shape = shapesB[i];
      s.out = points[i];
      s.count = 0;
      s.Set(bTa, shapeA, shapesB[i]);
      if (s.Init(&res, status) == 1) {
        numB--;
      } else {
        n++;
        s.hull.Setup(s.a, s.b, s.c);
      }
    }
  }
  if (numB > 2)
    numB = 2;
  else if (numB < 2) {
      return 1;
  }
  status[0] = 0;
  status[1] = 0;
  char again;
  do {
    FindPlanePair(&slots[0].hull, &slots[1].hull, sep, slots[0].bestFace, slots[1].bestFace);
    again = 0;
    for (int i = 0; i < numB; i++) {
      if (status[i] == 2) continue;
      Slot& s = slots[i];
      Hull& hull = s.hull;
      if (s.hull.numVertices < 0x37) continue;
      Vertex& v = hull.vertices[hull.numVertices++];
      v.flag = 0;
      s.getSupport(s.bestFace->plane, v);
      if (s.Expand(&hull, s.bestFace, v.pos, &status[i]) == 1) {
        if (status[i] != 3) continue;
              return 1;
      }
      again = 1;
    }
  } while (again);
  }

  hkVector4 n;
  n.x = -sep.x; n.y = -sep.y; n.z = -sep.z;
  float nw = -sep.w;
  float radiusA = shapeA->radius;
  for (int i = 0; i < numB; i++) {
    Slot& s = slots[i];
    Result res;
    s.GetContact(&s.hull, s.bestFace, &res);
    setRotatedDir(s.out->normal, aTb, n);
    hkVector4 p;
    setTransformedPos(p, aTb, res.position);
    float radiusB = s.shape->radius;
    s.out->position = p;
    s.out->normal.w = nw - radiusA - radiusB;
  }
  return 0;
}
