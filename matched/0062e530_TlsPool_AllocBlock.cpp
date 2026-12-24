// STATUS: MATCH
// DOES: [Physics] Finds the material at a place of a physics shape, going down through shapes made of several parts.
// NAME: HavokShape_GetMaterialAt
// Walks a shape-key path down through shape containers (child shapes built into a Havok thread-stack buffer of
// 8 x 512-byte ShapeBuffers) and returns the material id of the leaf (mesh/triangle-collection lookup tables,
// otherwise the shape's user data, default 3).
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
  static __forceinline hkThreadMemory& getInstance() { return *(hkThreadMemory*)TlsGetValue(g_hkThreadMemoryTls); }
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
  __forceinline void deallocateStack(void* p) {
    m_stackCurrent = (char*)p;
    if (p == m_stackBase) onStackUnderflow(p);
  }
};

struct ShapeBuffer { int d[0x80]; };
struct LocalBuf {
  ShapeBuffer* p;
  int n;
  LocalBuf() { p = (ShapeBuffer*)hkThreadMemory::getInstance().allocateStack(8 * sizeof(ShapeBuffer)); }
  __forceinline ~LocalBuf() { hkThreadMemory::getInstance().deallocateStack(p); }
};

struct Mat { int v; Mat(int x) : v(x) {} Mat(const Mat& o) : v(o.v) {} };
struct hkpShape;
struct hkpShapeContainer {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
  virtual const hkpShape* getChildShape(unsigned key, ShapeBuffer& buffer) const;
};
struct UserMat {
  char pad_0[0xc];
  int material;                                        // +0x0c
  char pad_10[2];
  char valid;                                          // +0x12
};
struct hkpShape {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
  virtual const hkpShapeContainer* getContainer() const;
  int m_memSizeAndFlags;                               // +0x04
  UserMat* m_userData;                                 // +0x08
  int m_type;                                          // +0x0c
};
struct MatShape : hkpShape {
  char pad_10[4];
  MatShape* inner;                                     // +0x14
  char pad_18[0x18];
  int bits;                                            // +0x30
  char pad_34[0x3c];
  int* table;                                          // +0x70
};

// FUNCTION: 0062e530
Mat TlsPool_AllocBlock(const hkpShape* shape, const unsigned* keys, int level) {
  LocalBuf buf;
  const hkpShape* cur = shape;
  const hkpShape* s = shape;
  int i = level;
  ShapeBuffer* b;
  if (s) {
    b = &buf.p[level];
    do {
      cur = s;
      if (cur->m_type == 0x1b || cur->m_type == 0x12) break;
      if (cur->getContainer())
        s = cur->getContainer()->getChildShape(keys[i], *b);
      else
        s = 0;
      b++;
      i++;
    } while (s);
  }
  switch (cur->m_type) {
  case 0x12: {
    const MatShape* m = (const MatShape*)shape;
    unsigned index = keys[i] >> (32 - m->bits);          // named, so this arm is not tail-merged with the default one
    return Mat(m->table[index]);
  }
  case 0x1b: {
    const MatShape* m = ((const MatShape*)shape)->inner;
    return Mat(m->table[keys[i] >> (32 - m->bits)]);
  }
  default: {
    UserMat* u = cur->m_userData;
    if (u && u->valid) return Mat(u->material);
    return Mat(3);
  }
  }
}
