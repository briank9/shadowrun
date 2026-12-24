// STATUS: MATCH
// DOES: [Animation] Saves random variations of a movement.
// NAME: sr::MotionVariant::Save
struct Stream {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
  virtual void v4(); virtual void v5(); virtual void v6();
  virtual void Serialize(void* p, int size);
};
struct Info {
  char pad_0[0xc];
  int version;                                         // +0x0c
};
struct Obj {
  void Serialize_WriteRange(Stream* s, Info* info);    // 0x46e150
};
struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_handleTable[];
struct Pair8 { int a, b; };
void Obj_CallVirt1CArg8(Stream* s, Pair8* p);          // 0x48fa40

static __forceinline Obj* Resolve(volatile HandleEntry* q, unsigned h) {
  Obj* o = q->obj; unsigned t = q->tag; unsigned hh = h;
  volatile HandleEntry e; e.obj = o; e.tag = t;
  unsigned __int64 a = e.tag; unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

namespace sr {
struct MotionBase {
  void vf02(Stream* s, Info* info);                    // 0x46df80
};
struct MotionVariant : MotionBase {
  char pad_0[0xc];
  Pair8 p0c;                                           // +0x0c
  Pair8 p14;                                           // +0x14
  unsigned* handles;                                   // +0x1c
  void vf02(Stream* s, Info* info);
};
}

// FUNCTION: 008cd0c0
void sr::MotionVariant::vf02(Stream* s, Info* info) {
  MotionBase::vf02(s, info);
  if (info->version <= 0) {
    Obj_CallVirt1CArg8(s, &p0c);
    Obj_CallVirt1CArg8(s, &p14);
    for (int i = 1; i < 8; i++) {
      unsigned* ph = &handles[i];
      Obj* o = Resolve(&g_handleTable[*ph & 0xffff], *ph);
      if (o) {
        bool b = true;
        s->Serialize(&b, 1);
        o->Serialize_WriteRange(s, info);
      } else {
        bool b = false;
        s->Serialize(&b, 1);
      }
    }
  }
}
