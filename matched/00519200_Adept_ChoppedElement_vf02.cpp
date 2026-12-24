// STATUS: MATCH
// DOES: [Rendering] Saves a severed body part.
// NAME: Adept::ChoppedElement::Save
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

static __forceinline Obj* Resolve(volatile HandleEntry* q, unsigned h) {
  Obj* o = q->obj; unsigned t = q->tag; unsigned hh = h;
  volatile HandleEntry e; e.obj = o; e.tag = t;
  unsigned __int64 a = e.tag; unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

namespace Adept {
struct ElementBase {
  void vf02(Stream* s, Info* info);                    // 0x51b000
};
struct ChoppedElement : ElementBase {
  char pad_0[0x150];
  int* ptr_150;                                        // +0x150
  int pad_154;
  unsigned* handles_158;                               // +0x158
  int count_15c;                                       // +0x15c
  void vf02(Stream* s, Info* info);
};
}

// FUNCTION: 00519200
void Adept::ChoppedElement::vf02(Stream* s, Info* info) {
  ElementBase::vf02(s, info);
  if (info->version <= 0) {
    int n = count_15c;
    s->Serialize(&n, 4);
    for (int i = 0; i < n; i++) {
      s->Serialize(&ptr_150[i], 4);
      unsigned* ph = &handles_158[i];
      Resolve(&g_handleTable[*ph & 0xffff], *ph)->Serialize_WriteRange(s, info);
      if (info->version > 0) return;
    }
  }
}
