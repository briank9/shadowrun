// STATUS: 12.8% static reg-ABI fn: original passes only active/prev in eax/ecx (bodies+storage on stack); plain cl always puts 3 params in regs (LTCG convention?); body/float shape otherwise matches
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
  hkCdBody(const hkCdBody* parent) : m_parent(parent) { m_motion = parent->m_motion; }
  void setShape(const hkReferencedObject* s, unsigned key) { m_shape = s; m_shapeKey = key; }
};

// FUNCTION: 00af3550
static __declspec(noinline) void CreateCapsules(const void** active, const hkCdBody** prev, const hkCdBody*** bodies, hkCdBody* storage)
{
  for (int i = 0; i < 2; i++) {
    if (active[i] == 0) {
      prev[i] = 0;
    } else {
      float rad;
      const hkCapsuleShape* src = (const hkCapsuleShape*)(*bodies[i])->m_shape;
      hkCapsuleShape* cap = new hkCapsuleShape(src->m_vertexA, src->m_vertexB,
                                               (rad = src->m_radius, (float)(rad + src->getExtra() + 0.002)));
      new (&storage[i]) hkCdBody(*bodies[i]);
      storage[i].setShape(cap, storage[i].m_parent->m_shapeKey);
      prev[i] = *bodies[i];
      *bodies[i] = &storage[i];
    }
  }
}

struct Ctx { const void* active[2]; const hkCdBody* prev[2]; };
void Caller(Ctx* c, const hkCdBody*** bodies, hkCdBody* storage, Ctx* d)
{
  CreateCapsules(c->active, c->prev, bodies, storage);
  CreateCapsules(d->active, d->prev, bodies + 2, storage + 2);
}
