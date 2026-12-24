// STATUS: MATCH
// DOES: [Files] Saves a shape with detail steps, each with its own list of triangles.
// NAME: Elemental::ProgressiveIndexedPrimitive::Save
struct Stream {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
  virtual void v4(); virtual void v5(); virtual void v6();
  virtual void Serialize(void* p, int size);          // +0x1c
};
struct Info { char pad_0[0xc]; int version; };

void Obj_CallVirt1CArg8(Stream* s, void* p);          // 0x48fa40

struct PairWriter {
  void Write(Stream* s, unsigned short a, unsigned short b);   // 0x536ae0
};

struct Record {
  int a;              // +0x00
  int b;              // +0x04
  int c;              // +0x08
  PairWriter* w;      // +0x0c
  unsigned short p0;  // +0x10
  unsigned short p1;  // +0x12
  short s14;          // +0x14
  short s16;          // +0x16
  short s18;          // +0x18
  short pad1a;
};

namespace Elemental {
struct IndexedPrimitive {
  char pad_0[0x120];
  void vf02(Stream* s, Info* info);                   // 0x576790
};
struct ProgressiveIndexedPrimitive : IndexedPrimitive {
  char f_120[8];      // +0x120
  Record* records;    // +0x128
  int count;          // +0x12c
  void vf02(Stream* s, Info* info);
};

// FUNCTION: 00574e60
void ProgressiveIndexedPrimitive::vf02(Stream* s, Info* info)
{
  IndexedPrimitive::vf02(s, info);
  if (info->version <= 0) {
    Obj_CallVirt1CArg8(s, f_120);
    int n = count;
    s->Serialize(&n, 4);
    for (int i = 0; i < n; i++) {
      s->Serialize(&records[i].a, 4);
      s->Serialize(&records[i].b, 4);
      s->Serialize(&records[i].c, 4);
      s->Serialize(&records[i].s18, 2);
      s->Serialize(&records[i].s14, 2);
      s->Serialize(&records[i].s16, 2);
      records[i].w->Write(s, records[i].p0, records[i].p1);
    }
  }
}
}
