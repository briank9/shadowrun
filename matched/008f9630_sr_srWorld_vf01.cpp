// STATUS: MATCH
// DOES: [Map] Loads the world and sets which kinds of bodies collide with each other.
// NAME: sr::srWorld::Load
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long idx);
extern unsigned long g_tlsIndex;                       // 0x195b754

struct hkThreadMemory {
  void* allocateChunk(int size, int cls);   // 0xa49c70
  void deallocateChunk(void* p, int size, int cls);
  static __forceinline hkThreadMemory& getInstance() { return *(hkThreadMemory*)TlsGetValue(g_tlsIndex); }
};

struct hkBool {
  char m_bool;
  hkBool(bool b) { m_bool = (char)b; }
  hkBool(const hkBool& o) : m_bool(o.m_bool) {}
};

struct hkReferencedObject {
  virtual ~hkReferencedObject();
  unsigned short m_memSizeAndFlags;
  short m_referenceCount;
  __forceinline void* operator new(unsigned int n) {
    hkReferencedObject* b = (hkReferencedObject*)hkThreadMemory::getInstance().allocateChunk(n, 0x25);
    b->m_memSizeAndFlags = (unsigned short)n;
    return b;
  }
  __forceinline void operator delete(void* p) {
    hkThreadMemory::getInstance().deallocateChunk(p, ((hkReferencedObject*)p)->m_memSizeAndFlags, 0x25);
  }
  void removeReference() {
    if (m_memSizeAndFlags != 0) {
      --m_referenceCount;
      if (m_referenceCount == 0) delete this;
    }
  }
};
struct hkpCollidableCollidableFilter { virtual int isCollisionEnabled1(int a, int b) const = 0; };
struct hkpShapeCollectionFilter { virtual int isCollisionEnabled2(int a, int b) const = 0; };
struct hkpRayShapeCollectionFilter { virtual int isCollisionEnabled3(int a, int b) const = 0; };
struct hkpRayCollidableFilter { virtual int isCollisionEnabled4(int a, int b) const = 0; };
struct hkpCollisionFilter : hkReferencedObject, hkpCollidableCollidableFilter, hkpShapeCollectionFilter,
    hkpRayShapeCollectionFilter, hkpRayCollidableFilter {
};
struct hkpGroupFilter : hkpCollisionFilter {
  hkpGroupFilter();                                              // 0xa635f0
  void enableCollisionsUsingBitfield(unsigned a, unsigned b);   // 0xa63570
  void enableCollisionsBetween(int a, int b);                   // 0xa63510
  int isCollisionEnabled1(int a, int b) const;
  int isCollisionEnabled2(int a, int b) const;
  int isCollisionEnabled3(int a, int b) const;
  int isCollisionEnabled4(int a, int b) const;
  int m_18[0x100 / 4 - 6];
};
struct CollisionFilter : hkpGroupFilter {
  CollisionFilter() {}
  int isCollisionEnabled1(int a, int b) const;
  int isCollisionEnabled2(int a, int b) const;
  int isCollisionEnabled3(int a, int b) const;
  int isCollisionEnabled4(int a, int b) const;
};

struct hkpWorld {
  void setCollisionFilter(hkpCollisionFilter* f, hkBool run, int mode, int cmode);   // 0xaa9fd0
};
struct Sync { void Enter(); void Leave(); };    // 0xbbb660 / 0xbbb6a0

struct Table;
extern Table* g_table;                         // 0x195a124
struct Id { unsigned v; Id(const Id& src, Table* t); };   // 0x0048dec0
struct Stream;
struct Ctx { char pad_0[0xc]; int count; };

namespace gaia {
struct gaiaWorld {
  void vf01(Stream* s, const Id& id, Ctx* c);   // base
};
}
namespace sr {
struct srWorld : gaia::gaiaWorld {
  char pad_0[0x130];
  Sync sync;                                   // +0x130
  char pad_134[0x154 - 0x134];
  hkpWorld* world;                             // +0x154
  void vf01(Stream* s, const Id& id, Ctx* c);
};

// FUNCTION: 008f9630
void srWorld::vf01(Stream* s, const Id& id, Ctx* c)
{
  gaia::gaiaWorld::vf01(s, Id(id, g_table), c);
  if (c->count <= 0) {
    CollisionFilter* f = new CollisionFilter();
    f->enableCollisionsUsingBitfield(0xfffffffe, 0xfffffffe);
    f->enableCollisionsBetween(10, 9);
    f->enableCollisionsBetween(10, 24);
    f->enableCollisionsBetween(10, 12);
    f->enableCollisionsBetween(10, 14);
    f->enableCollisionsBetween(10, 15);
    f->enableCollisionsBetween(10, 16);
    f->enableCollisionsBetween(10, 17);
    f->enableCollisionsBetween(20, 9);
    f->enableCollisionsBetween(20, 24);
    f->enableCollisionsBetween(20, 12);
    f->enableCollisionsBetween(20, 14);
    f->enableCollisionsBetween(20, 15);
    f->enableCollisionsBetween(20, 16);
    f->enableCollisionsBetween(20, 17);
    f->enableCollisionsBetween(9, 9);
    f->enableCollisionsBetween(9, 22);
    f->enableCollisionsBetween(9, 14);
    f->enableCollisionsBetween(9, 12);
    f->enableCollisionsBetween(9, 16);
    f->enableCollisionsBetween(9, 17);
    f->enableCollisionsBetween(24, 9);
    f->enableCollisionsBetween(24, 22);
    f->enableCollisionsBetween(24, 14);
    f->enableCollisionsBetween(24, 11);
    f->enableCollisionsBetween(24, 10);
    f->enableCollisionsBetween(24, 21);
    f->enableCollisionsBetween(22, 12);
    f->enableCollisionsBetween(22, 17);
    f->enableCollisionsBetween(14, 14);
    f->enableCollisionsBetween(17, 17);
    f->enableCollisionsBetween(17, 16);
    f->enableCollisionsBetween(25, 10);
    f->enableCollisionsBetween(25, 20);
    f->enableCollisionsBetween(25, 11);
    f->enableCollisionsBetween(25, 25);
    f->enableCollisionsBetween(26, 24);
    f->enableCollisionsBetween(1, 9);
    f->enableCollisionsBetween(1, 22);
    f->enableCollisionsBetween(1, 8);
    f->enableCollisionsBetween(1, 10);
    f->enableCollisionsBetween(1, 21);
    f->enableCollisionsBetween(2, 9);
    f->enableCollisionsBetween(2, 24);
    f->enableCollisionsBetween(2, 22);
    f->enableCollisionsBetween(2, 10);
    f->enableCollisionsBetween(2, 21);
    f->enableCollisionsBetween(2, 15);
    f->enableCollisionsBetween(2, 16);
    f->enableCollisionsBetween(2, 18);
    f->enableCollisionsBetween(2, 14);
    f->enableCollisionsBetween(3, 9);
    f->enableCollisionsBetween(3, 22);
    f->enableCollisionsBetween(3, 10);
    f->enableCollisionsBetween(3, 20);
    f->enableCollisionsBetween(3, 11);
    f->enableCollisionsBetween(3, 16);
    f->enableCollisionsBetween(3, 17);
    f->enableCollisionsBetween(4, 9);
    f->enableCollisionsBetween(4, 22);
    f->enableCollisionsBetween(4, 15);
    f->enableCollisionsBetween(4, 16);
    f->enableCollisionsBetween(4, 17);
    f->enableCollisionsBetween(4, 24);
    f->enableCollisionsBetween(23, 9);
    f->enableCollisionsBetween(23, 22);
    f->enableCollisionsBetween(23, 10);
    f->enableCollisionsBetween(23, 20);
    f->enableCollisionsBetween(23, 11);
    f->enableCollisionsBetween(23, 16);
    f->enableCollisionsBetween(23, 17);
    f->enableCollisionsBetween(23, 12);
    f->enableCollisionsBetween(23, 24);
    f->enableCollisionsBetween(5, 10);
    f->enableCollisionsBetween(5, 20);
    f->enableCollisionsBetween(5, 11);
    f->enableCollisionsBetween(6, 17);
    f->enableCollisionsBetween(7, 14);
    f->enableCollisionsBetween(19, 9);
    f->enableCollisionsBetween(19, 24);
    f->enableCollisionsBetween(19, 22);
    f->enableCollisionsBetween(19, 15);
    f->enableCollisionsBetween(19, 16);
    f->enableCollisionsBetween(19, 17);
    f->enableCollisionsBetween(19, 12);
    f->enableCollisionsBetween(19, 14);
    Sync* sp = world ? &sync : &sync;   // join (no code) moves this to edi, &sync to ebx
    sp->Enter();
    world->setCollisionFilter(f, true, 0, 1);
    sp->Leave();
    f->removeReference();
  }
}
}
