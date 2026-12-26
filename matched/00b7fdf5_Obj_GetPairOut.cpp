// STATUS: MATCH (unlisted_4603: sister 00b8cc40, fields at +0x20/+0x24)
// FLAGS: /O1 /Gy
// DOES: [UI] Writes the value at +0x20 of the object to the place given by the first argument and writes the value at +0x24 to the place given by the second argument.
struct Obj {
  char pad_00[0x20];
  int field_20;
  int field_24;
  void GetPairOut(int* a, int* b);
};

// FUNCTION: 00b7fdf5
void Obj::GetPairOut(int* a, int* b) {
  *a = field_20;
  *b = field_24;
}
