// STATUS: MATCH
// DOES: [Files] Saves a shader choice: shaders with their distances for up to three quality levels.
// NAME: Elemental::Mode::Save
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

struct Item { unsigned h; int v; };
struct ItemArr { Item* data; int count; };

namespace Elemental {
struct ModeBase {
  void vf02(Stream* s, Info* info);                    // 0x46df80
};
struct Mode : ModeBase {
  char pad_0[0xc];
  ItemArr arr[3];                                      // +0x0c
  int pad_24;
  bool b28;                                            // +0x28
  bool b29;                                            // +0x29
  void vf02(Stream* s, Info* info);
};
}

// FUNCTION: 005605c0
void Elemental::Mode::vf02(Stream* s, Info* info) {
  ModeBase::vf02(s, info);
  if (info->version <= 0) {
    for (int k = 0; k < 3; k++) {
      int n = arr[k].count;
      s->Serialize(&n, 4);
      for (int i = 0; i < arr[k].count; i++) {
        s->Serialize(&arr[k].data[i].v, 4);
        unsigned* ph = &arr[k].data[i].h;
        Resolve(&g_handleTable[*ph & 0xffff], *ph)->Serialize_WriteRange(s, info);
        if (info->version > 0) return;
      }
    }
    s->Serialize(&b28, 1);
    s->Serialize(&b29, 1);
  }
}
