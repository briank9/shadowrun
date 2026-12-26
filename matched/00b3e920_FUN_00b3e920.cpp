// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Math] Reads a bone pose from 16 numbers by splitting them into position, rotation and scale; tells whether that was possible.
// NAME: hkQsTransform_set4x4ColumnMajor
// FUN_00b3e920: runs a decomposition helper into a 16-aligned local result, copies its 3x4 float block to this,
// returns (hkBool, via hidden pointer) whether the result's failure flag at +0x31 is clear. x87 copies.
struct hkBool {
  char m_bool;
  hkBool() {}
  hkBool(bool b) { m_bool = (char)b; }
};

struct __declspec(align(16)) Result {
  float m[12];
  char pad0;
  char failed;
  char pad1, pad2;
  int rest[39];
};

void __cdecl FUN_00b42930(const void* in, Result* out);

struct Mat3 {
  float m[12];
  hkBool Compute(const void* in);
};

// FUNCTION: 00b3e920
hkBool Mat3::Compute(const void* in) {
  Result r;
  FUN_00b42930(in, &r);
  m[0] = r.m[0];
  m[1] = r.m[1];
  m[2] = r.m[2];
  m[3] = r.m[3];
  m[4] = r.m[4];
  m[5] = r.m[5];
  m[6] = r.m[6];
  m[7] = r.m[7];
  m[8] = r.m[8];
  m[9] = r.m[9];
  m[10] = r.m[10];
  m[11] = r.m[11];
  return r.failed == 0;
}
