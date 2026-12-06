// STATUS: MATCH
// FLAGS: /Od /Gy
struct ObjField4 {
  char pad_0[0x4];
  int field_4;
  int GetField4();
};

// FUNCTION: 004ab5b0
int ObjField4::GetField4() {
  return field_4;
}
