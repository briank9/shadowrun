// STATUS: MATCH
// FLAGS: /O2 /Gy
extern "C" void _ReadWriteBarrier();
#pragma intrinsic(_ReadWriteBarrier)
// FUNCTION: 0x00b64d80
// FLAGS: /O2 /Gy
template<class T> __forceinline T J_(T x) { return x ? x : x;
}
struct Mat3 {
  unsigned int m[12]; // 0x30 bytes
  void CopyFrom(const Mat3* src); // 0x504370
}
;
struct Block5 {
  unsigned int d[5];
}
;
struct RefObj {
  __forceinline void* operator new(unsigned int n);
  virtual void Delete(int flags);
  virtual void v04();
  virtual void v08();
  virtual int GetType(); // 0x0c
  unsigned short memSizeAndFlags; // 0x04
  short refCount; // 0x06
  void addReference() {
    if (memSizeAndFlags != 0) {
      ++refCount;
    }
  }
  void removeReference() {
    if (memSizeAndFlags != 0) {
      --refCount;
      if (refCount == 0) {
        Delete(1);
      }
    }
  }
}
;
struct Entity;
enum Priority { PRIORITY_INVALID, PRIORITY_PSI, PRIORITY_TOI = 3 };
struct PriorityEnum {
  unsigned char m_storage;
  __forceinline operator Priority() const { return static_cast<Priority>(m_storage);
  }
}
;
void* __cdecl HeapNew(int);
struct SrcShape : RefObj {
  unsigned char pad08[0x18];
  Mat3 m20; // 0x20
  unsigned char pad50[0x10];
  Mat3 m60; // 0x60
  unsigned char pad90[0x30];
  Block5 c0; // 0xc0
  unsigned char padd4[0x28];
  Block5 fc; // 0xfc
  Block5 f110; // 0x110
  Block5 f124; // 0x124
}
;
struct __declspec(align(16)) DstShape2 : RefObj {
  unsigned char pad08[0x18];
  Mat3 m20; // 0x20
  Mat3 m50; // 0x50
  Block5 f80; // 0x80
  DstShape2* Ctor2();
  DstShape2(); // 0xabae80
}
;
struct __declspec(align(16)) DstShape7 : RefObj {
  unsigned char pad08[0x18];
  Mat3 m20; // 0x20
  Mat3 m50; // 0x50
  Block5 f80; // 0x80
  Block5 f94; // 0x94
  Block5 fa8; // 0xa8
  DstShape7* Ctor7();
  DstShape7(); // 0xae1f00
}
;
struct WrapShape : RefObj {
  unsigned char pad08[0x04];
  SrcShape* child; // 0x0c
  unsigned char pad10[0x04];
  Entity* m_entities[2];
  PriorityEnum m_priority; // 0x1c
  unsigned char m_wants;
  void* m_internal;
  char* m_name;
  void* m_user;
  __forceinline Entity* const* ents() const { return &m_entities[0];
  }
  __forceinline Entity* getEntityA() const { return m_entities[0];
  }
  __forceinline Entity* getEntityB() const { return m_entities[1];
  }
  __forceinline Priority getPriority() const { return m_priority;
  }
  __forceinline void* operator new(unsigned int n) { return RefObj::operator new(n);
  }
  __forceinline void* operator new(unsigned int n, void* p) { return p;
  }
  WrapShape(Entity* a, Entity* b, RefObj* data, Priority p); // 0xabda60
}
;
struct WrapShape;
struct Allocator {
  void* Alloc(int size, int tag); // 0xa49c70
}
;
extern "C" __declspec(dllimport) Allocator* __stdcall TlsGetValue(int tlsIdx); // 0x198b184
extern int g_tlsIdx;
__forceinline Allocator& Inst() { return *TlsGetValue(g_tlsIdx);
}
__forceinline Allocator* InstP() { return TlsGetValue(g_tlsIdx);
}
__forceinline void* RefObj::operator new(unsigned int n) {
  Allocator* al = TlsGetValue(g_tlsIdx);
  void* mem = al->Alloc(n, 0x2a);
  ((RefObj*)mem)->memSizeAndFlags = (unsigned short)n;
  return mem;
}
__forceinline WrapShape* NewW(Entity* a, Entity* b, RefObj* c, Priority p) {
  return new WrapShape(a, b, c, p);
}
__forceinline void* M2() {
  Allocator* al = TlsGetValue(g_tlsIdx);
  void* mem = al->Alloc(0x2c, 0x2a);
  ((RefObj*)mem)->memSizeAndFlags = 0x2c;
  return mem;
}
WrapShape* Havok_FUN_00b64d80(WrapShape* shape) {
  SrcShape* src = shape->child;
  RefObj* child = 0;
  switch (src->GetType()) {
    case 7: {
      DstShape7* d = new DstShape7;
      child = d;
      d->m20.CopyFrom(&src->m20);
      d->m50.CopyFrom(&src->m60);
      d->f80 = src->fc;
      d->fa8 = src->f124;
      d->f94 = src->f110;
      break;
    }
    case 2: {
      DstShape2* d = new DstShape2;
      child = d;
      d->m20.CopyFrom(&src->m20);
      d->m50.CopyFrom(&src->m60);
      d->f80.d[0] = src->c0.d[0];
      d->f80.d[1] = src->c0.d[1];
      d->f80.d[2] = src->c0.d[2];
      d->f80.d[3] = src->c0.d[3];
      d->f80.d[4] = src->c0.d[4];
      if ((int)(child) > 0) _ReadWriteBarrier(); else _ReadWriteBarrier(); // FILLER: use count, puts shape in ebp and the import in ebx
      break;
    }
    case 18:
    case 19:
    shape->addReference();
    return shape;
    default:
    return 0;
  }
  WrapShape* res = new WrapShape(shape->getEntityA(), shape->getEntityB(), child, shape->getPriority());
  child->removeReference();
  return res;
}
// NAME: hkConstraintUtils_convertToLimits
// DOES: [Physics] Makes the limits-only version of a joint: for a limited hinge or a ragdoll joint it creates new joint data with just the pivots and angle limits, on the same two bodies and with the same priority. A joint that is limits-only already is returned with one more reference; other types return nothing.
