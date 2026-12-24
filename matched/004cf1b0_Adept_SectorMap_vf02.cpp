// STATUS: MATCH
// DOES: [Map] Saves the sector map of a level.
// NAME: Adept::SectorMap::Save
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
struct SectorMapBase {
  void vf02(Stream* s, Info* info);                    // 0x4f7a30
};
struct SectorMap : SectorMapBase {
  char pad_0[0x170];
  Obj* obj;                                            // +0x170
  unsigned* handlesA;                                  // +0x174
  int countA;                                          // +0x178
  unsigned* handlesB;                                  // +0x17c
  int countB;                                          // +0x180
  void vf02(Stream* s, Info* info);
};
}

// FUNCTION: 004cf1b0
void Adept::SectorMap::vf02(Stream* s, Info* info) {
  SectorMapBase::vf02(s, info);
  if (info->version <= 0) {
    obj->Serialize_WriteRange(s, info);
    int n = countA;
    s->Serialize(&n, 4);
    for (int i = 0; i < n; i++) {
      unsigned* ph = &handlesA[i];
      Resolve(&g_handleTable[*ph & 0xffff], *ph)->Serialize_WriteRange(s, info);
    }
    int m = countB;
    s->Serialize(&m, 4);
    for (int i = 0; i < m; i++) {
      unsigned* ph = &handlesB[i];
      Resolve(&g_handleTable[*ph & 0xffff], *ph)->Serialize_WriteRange(s, info);
    }
  }
}
