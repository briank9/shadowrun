// STATUS: MATCH
// DOES: [Particles] Loads the settings of an emitter in the shape of a box, for very many particles.
// NAME: PixelStorm::HighCapacityEmitterCube::Load
// PixelStorm::HighCapacityEmitterCube::vf01: serialization. Maps the type id, runs the base vf01, then for old
// records reads twelve 4-byte fields with one chained Read.
struct Stream {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
  virtual void v4(); virtual void v5();
  virtual Stream* Read(void* dst, int n);
};
struct Header { char pad_0[0xc]; int version; };
struct Finder { int Table_FindIndexBinary(unsigned* key, void* table); };
extern void* DAT_019421c4;

namespace PixelStorm {
struct Base {
  void vf01(Stream* s, int id, Header* h);   // 0x006e5f50
  char pad_0[0x40];
};
struct HighCapacityEmitterCube : Base {
  int field_40, field_44, field_48, field_4c, field_50, field_54;
  int pad_58[3];
  int field_64, field_68, field_6c, field_70, field_74, field_78;
  void vf01(Stream* s, unsigned* id, Header* h);
};

inline int MapId(unsigned* id) { Finder f; return f.Table_FindIndexBinary(id, DAT_019421c4); }

// FUNCTION: 006e5560
void HighCapacityEmitterCube::vf01(Stream* s, unsigned* id, Header* h) {
  Base::vf01(s, MapId(id), h);
  if (h->version <= 0) {
    s->Read(&field_4c, 4)->Read(&field_50, 4)->Read(&field_54, 4)->Read(&field_40, 4)->Read(&field_44, 4)
     ->Read(&field_48, 4)->Read(&field_64, 4)->Read(&field_68, 4)->Read(&field_6c, 4)->Read(&field_70, 4)
     ->Read(&field_74, 4)->Read(&field_78, 4);
  }
}
}
