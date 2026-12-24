// STATUS: MATCH
// DOES: [Map] Saves a grid of map cells.
// NAME: Adept::CellBlock::Save
struct Stream {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
  virtual void v4(); virtual void v5(); virtual void v6();
  virtual Stream& Serialize(void* p, int size);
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
struct CellBlockBase {
  void vf02(Stream* s, Info* info);                    // 0x4f7a30
};
struct CellBlock : CellBlockBase {
  char pad_0[0x120];
  unsigned* handles;                                   // +0x120
  int count;                                           // +0x124
  char b128;                                           // +0x128
  char b129;                                           // +0x129
  int q12c[2];                                         // +0x12c
  int q134[2];                                         // +0x134
  void vf02(Stream* s, Info* info);
};
}

// FUNCTION: 00527180
void Adept::CellBlock::vf02(Stream* s, Info* info) {
  CellBlockBase::vf02(s, info);
  if (info->version <= 0) {
    s->Serialize(&b128, 1).Serialize(&b129, 1).Serialize(q12c, 8).Serialize(q134, 8);
    for (int i = 0; i < count; i++) {
      unsigned* ph = &handles[i];
      Resolve(&g_handleTable[*ph & 0xffff], *ph)->Serialize_WriteRange(s, info);
    }
  }
}
