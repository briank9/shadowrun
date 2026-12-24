// STATUS: MATCH Finder f in its own {} block so the loop key shares its dead h arg slot
// DOES: [Loading] Loads a style, which names the shaders of a material for each pass of drawing.
// NAME: Elemental::Style::Load
struct Stream {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
  virtual void v4(); virtual void v5();
  virtual void Read(void* dst, int n);
};
struct Header { char pad_0[0xc]; int version; };
struct Finder { int Table_FindIndexBinary(int key, void* table); };
extern void* DAT_01279b10;
extern void* DAT_01279b08;
struct Handle64 { unsigned lo; unsigned hi; };
extern Handle64 DAT_01277b08;

struct Obj { char pad_0[4]; int f4; char pad_8[0x1c]; int f24; };
int Resource_LoadAndPublish(Handle64* h, Header* hd);
Obj* Serial_CreateObjectFromClass(Stream* s, Header* h, int n, void* cls);

struct NodeRef { void Handle_AssignNodeRef(int v); };
struct IntMap { int& operator[](const int& key); };

namespace Elemental {
struct StyleBase {
  void vf01(Stream* s, int id, Header* h);
  char pad_0[0x40];
};
struct Style : StyleBase {
  NodeRef ref;        // 0x40
  char pad_41[7];
  Handle64 res;       // 0x48
  IntMap map;         // 0x50
  void vf01(Stream* s, int id, Header* h);
};

// FUNCTION: 00564510
void Style::vf01(Stream* s, int id, Header* h) {
  { Finder f;
  StyleBase::vf01(s, f.Table_FindIndexBinary(id, DAT_01279b10), h); }
  if (h->version > 0) return;
  Handle64* p = &res;
  s->Read(p, 8);
  if (p->lo != DAT_01277b08.lo || p->hi != DAT_01277b08.hi)
    ref.Handle_AssignNodeRef(Resource_LoadAndPublish(p, h));
  s->Read(&id, 4);
  for (int i = 0; i < id; ++i) {
    int key;
    s->Read(&key, 4);
    Obj* o = Serial_CreateObjectFromClass(s, h, 4, DAT_01279b08);
    if (h->version > 0) return;
    int v = o->f4;
    o->f24 = key;
    map[key] = v;
  }
}
}
