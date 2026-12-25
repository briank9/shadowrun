// STATUS: MATCH
// DOES: [AI] Builds the path points at offset 0xe0 from the packed cells at offset 0xd0, unless the byte at offset 0x1a8 is set.
// gaia::AIMap_FlyPath::vf03: if byte +0x1a8 is zero, calls ComputeFromList on the sub-object at +0xe0 with &this->+0xd0.
struct Bounds {
  void ComputeFromList(void* p);   // thiscall, one stack arg, callee pops
};

namespace gaia {
struct AIMap_FlyPath {
  char pad_0[0xcc];      // vptr at 0, then the fields up to +0xd0
  char field_d0[0x10];
  Bounds field_e0;
  char pad_e1[0x1a8 - 0xe1];
  char byte_1a8;
  virtual void vf03();
};
}

// FUNCTION: 00607200
void gaia::AIMap_FlyPath::vf03() {
  if (byte_1a8 == 0) {
    field_e0.ComputeFromList(field_d0);
  }
}
