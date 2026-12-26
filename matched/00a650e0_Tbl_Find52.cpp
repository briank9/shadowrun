// STATUS: MATCH
// DOES: [Physics] Returns the part of the mesh (52 bytes) that a shape key belongs to.
// NAME: hkMeshShape_getSubPart
// Thiscall, 1 arg: index = h >> (32 - shift_30); returns base_34 + index*52.
struct Tbl {
  char pad_0[0x30];
  unsigned shift_30;
  char* base_34;
  char* Find(unsigned h);
};

// FUNCTION: 00a650e0
char* Tbl::Find(unsigned h) {
  return base_34 + (h >> (32 - shift_30)) * 52;
}
