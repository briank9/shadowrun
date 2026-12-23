// STATUS: 94.7% helper inlined in 00af3680; only the eax/edx choice in the last two pointer stores differs
// NOTE: J_ (x ? x : x) on the second vertex is a no-code knob that swaps esi and edi. The two pointers are passed as one by-value struct so that they stay on the stack.
template<class T> __forceinline T J_(T x) { return x ? x : x; }
extern "C" void _ReadWriteBarrier();
#pragma intrinsic(_ReadWriteBarrier)
// FLAGS: /O2 /Gy
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
extern unsigned long g_hkThreadMemoryTls;              // DAT_0195b754

struct hkThreadMemory {
  void* allocateChunk(int nbytes, int cls);
  static hkThreadMemory& getInstance() { return *(hkThreadMemory*)TlsGetValue(g_hkThreadMemoryTls); }
};

struct hkVector4 { float v[4]; };

class hkReferencedObject {
public:
  void* operator new(unsigned int n) {
    hkReferencedObject* b = (hkReferencedObject*)hkThreadMemory::getInstance().allocateChunk(n, 0x25);
    b->m_memSizeAndFlags = (unsigned short)n;
    return b;
  }
  void operator delete(void*, unsigned int) {}
  void* vt;
  unsigned short m_memSizeAndFlags;
  short m_referenceCount;
};

class hkCapsuleShape : public hkReferencedObject {
public:
  hkCapsuleShape(const hkVector4& a, const hkVector4& b, float r);
  float getExtra() const;
  int pad8, padC;
  float m_radius;     // +0x10
  int pad14[3];
  hkVector4 m_vertexA; // +0x20
  hkVector4 m_vertexB; // +0x30
};

struct hkCdBody {
  const hkReferencedObject* m_shape;
  unsigned m_shapeKey;
  const void* m_motion;
  const hkCdBody* m_parent;
  void* operator new(unsigned int, void* p) { return p; }
  void operator delete(void*, void*) {}
  hkCdBody(const hkCdBody* parent) { const void* m = parent->m_motion; m_parent = parent; m_motion = m; }
  hkCdBody() {}
  void setShape(const hkReferencedObject* s, unsigned key) { m_shape = s; m_shapeKey = key; }
};

static __forceinline float getR(const hkCapsuleShape* s) { return s->m_radius; }
struct BP { const hkCdBody*** p; };
struct BC { const hkCdBody*** p; BC(const hkCdBody*** q) : p(q) {} BC(const BC& o) : p(o.p) {} ~BC() {} };
struct Cap2 { int p[4]; float r; int q[3]; hkVector4 v[2]; };
__forceinline const hkVector4& getV(const hkCapsuleShape* s, int i) { return ((const Cap2*)s)->v[i]; }
struct Pr { const hkCdBody*** b; hkCdBody* n; };
union BU { const hkCdBody*** p; int i; };
// FUNCTION: 00af3550
static __declspec(noinline) void replaceCylindersWithCapsules(int* replace, const hkCdBody** old, Pr q)
{
  
  for (int i = 0; i < 2; i++) {
    if (replace[i]) {
      const hkCapsuleShape* src = (const hkCapsuleShape*)(*q.b[i])->m_shape; float rad;
      hkCapsuleShape* cap = new hkCapsuleShape(src->m_vertexA, *J_(&src->m_vertexB), (rad = src->m_radius, (float)(rad + src->getExtra() + 0.002)));
      new (&q.n[i]) hkCdBody(*q.b[i]);
      q.n[i].setShape(cap, q.n[i].m_parent->m_shapeKey);
      old[i] = *q.b[i];
      *q.b[i] = &q.n[i];
    } else { old[i] = 0; }
  }
}
struct In { const hkCdBody* a; const hkCdBody* b; };
void Use(void*, void*, void*, void*); int Ge(int);
void Caller(In& in, int k) {
  const hkCdBody** bodies[2] = { &in.a, &in.b }; int replace[2] = { k & 4, k & 8 }; const hkCdBody* old[2] = { 0, 0 }; hkCdBody nbs[2]; Pr q; q.b = bodies; q.n = nbs;
  Use(bodies, replace, old, nbs);
  if (Ge(k)) { replaceCylindersWithCapsules(replace, old, q); Use(bodies, replace, old, nbs); }
  replaceCylindersWithCapsules(replace, old, q);
  Use(bodies, replace, old, nbs);
}
