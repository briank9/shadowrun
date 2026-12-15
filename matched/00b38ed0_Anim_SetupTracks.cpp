// STATUS: 13.6% structure/calls/frame layout match; global register permutation (orig ebx=slot ptr, esi=n at entry; ours ebx=shapesB walker) shifts nearly every row, plus canonicalised x87 operand order in the rotate. Variant with Setup inside an inline SetInit scores 18.7% (je layout differs).
// FLAGS: /O2 /Gy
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
    radius.setAll(0.01f);
    radiusSq = 0.0001f;
    zero = 0;
    pa = a;
    pb = b;
    pc = c;
    pcount = &count;
  }
  int Init(Result* r, int* status);
  __forceinline int Start(const hkTransform& t, const ConvexShape* A, const ConvexShape* const& B, hkContactPoint* o, Result* r, int* st) {
    shape = B;
    out = o;
    count = 0;
    Set(t, A, B);
    if (Init(r, st) == 1) return 1;
    hull.Setup(a, b, c);
    return 0;
  }
  int InitX(Result* r, int* status);                                         // 0xb383a0
  void getSupport(const hkVector4& dir, Vertex& out);                       // 0xb37780
  int Expand(Hull* hull, const Face* face, const hkVector4& p, int* status); // 0xb378e0
  void GetContact(Hull* hull, const Face* face, Result* result);            // 0xb37ab0
};

// FUNCTION: 00b38ed0
int Anim_SetupTracks(const hkTransform& aTb, const ConvexShape* shapeA, const ConvexShape** shapesB, int numB,
                     const hkTransform& bTa, hkContactPoint** points)
{
  Slot* slots = hkAllocateStack<Slot>(numB);
  hkVector4 sep;
  {
  int status[2];
  {
    Result res;
    Slot* s = slots;
    for (int i = 0; i < numB; i++) {
      s->shape = shapesB[i];
      s->out = points[i];
      s->count = 0;
      s->Set(bTa, shapeA, shapesB[i]);
      if (s->Init(&res, status) == 1) {
        numB--;
      } else {
        s->hull.Setup(s->a, s->b, s->c);
        s++;
      }
    }
  }
  if (numB > 2)
    numB = 2;
  else if (numB < 2) {
    hkDeallocateStack(slots);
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
      if (hull.numVertices < 0x37) continue;
      Vertex& v = hull.vertices[hull.numVertices++];
      v.flag = 0;
      s.getSupport(s.bestFace->plane, v);
      if (s.Expand(&hull, s.bestFace, v.pos, &status[i]) == 1) {
        if (status[i] != 3) continue;
        hkDeallocateStack(slots);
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
    hkContactPoint* cp = s.out;
    cp->normal.x = aTb.col1.x * n.y + aTb.col0.x * n.x + aTb.col2.x * n.z;
    cp->normal.y = aTb.col1.y * n.y + aTb.col0.y * n.x + aTb.col2.y * n.z;
    cp->normal.z = aTb.col1.z * n.y + aTb.col0.z * n.x + aTb.col2.z * n.z;
    cp->normal.w = 0.0f;
    hkVector4 p;
    p.x = aTb.col1.x * res.position.y + aTb.col0.x * res.position.x + aTb.col2.x * res.position.z + aTb.trans.x;
    p.y = aTb.col1.y * res.position.y + aTb.col0.y * res.position.x + aTb.col2.y * res.position.z + aTb.trans.y;
    p.z = aTb.col1.z * res.position.y + aTb.col0.z * res.position.x + aTb.col2.z * res.position.z + aTb.trans.z;
    p.w = 0.0f;
    float radiusB = s.shape->radius;
    cp->position = p;
    cp->normal.w = nw - radiusA - radiusB;
  }
  hkDeallocateStack(slots);
  return 0;
}
