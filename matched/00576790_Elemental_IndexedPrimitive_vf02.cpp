// STATUS: MATCH
// DOES: [Files] Saves a shape made of corner points and a list of triangles, with the numbers of its bones and blend shapes.
// NAME: Elemental::IndexedPrimitive::Save
struct Stream {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
  virtual void v4(); virtual void v5(); virtual void v6();
  virtual void Serialize(void* p, int size);          // +0x1c
};
struct Info { char pad_0[0xc]; int version; };

struct PairWriter {
  void Write(Stream* s, unsigned short a, unsigned short b);   // 0x536ae0
};

struct Part {
  char pad_0[0xc];
  unsigned short id;   // +0xc
  char pad_e[2];
  char flag;           // +0x10
};
struct Entry {
  Part* part;          // +0
  short val;           // +4
  short pad6;
};

namespace Elemental {
struct Primitive {
  void vf02(Stream* s, Info* info);                   // 0x565160
};
struct IndexedPrimitive : Primitive {
  char pad_0[0xe0];
  PairWriter* w;       // +0xe0
  short e4;            // +0xe4
  unsigned short p0;   // +0xe6
  unsigned short p1;   // +0xe8
  char pad_ea[6];
  char f0[8];          // +0xf0
  Entry* entries;      // +0xf8
  int count;           // +0xfc
  int n100;            // +0x100
  int* a104;           // +0x104
  int c108;            // +0x108
  int n10c;            // +0x10c
  int* a110;           // +0x110
  int c114;            // +0x114
  void vf02(Stream* s, Info* info);
};

// FUNCTION: 00576790
void IndexedPrimitive::vf02(Stream* s, Info* info)
{
  Primitive::vf02(s, info);
  if (info->version <= 0) {
    s->Serialize(&e4, 2);
    {
      int n = count;
      s->Serialize(&n, 4);
    }
    for (int i = 0; i < count; i++) {
      s->Serialize(&entries[i].val, 2);
      unsigned int id = entries[i].part->id;
      s->Serialize(&id, 2);
      char c = entries[i].part->flag;
      s->Serialize(&c, 1);
    }
    s->Serialize(f0, 8);
    if (w) {
      int f = 1;
      s->Serialize(&f, 4);
      w->Write(s, p0, p1);
    } else {
      int f = 0;
      s->Serialize(&f, 4);
    }
    s->Serialize(&n100, 4);
    if (n100 > 0) {
      int n = c108;
      s->Serialize(&n, 4);
      for (int i = 0; i < n; i++)
        s->Serialize(&a104[i], 4);
    }
    s->Serialize(&n10c, 4);
    if (n10c != 0) {
      int n = c114;
      s->Serialize(&n, 4);
      for (int i = 0; i < n; i++)
        s->Serialize(&a110[i], 4);
    }
  }
}
}
