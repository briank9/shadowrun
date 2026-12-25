// STATUS: MATCH
// DOES: [Physics] Sets the start and the end of the chosen ray of a group.
// Obj_SetPairAtIndex: two Struct_CopyWithZeroTail calls at base + idx*0x40 and base + idx*0x40 + 0x10.
extern "C" void Struct_CopyWithZeroTail(char* dst, int v);

struct ObjP {
  int pad_0[2];
  char* base_8;
  void SetPairAtIndex(int idx, int a, int b);
};

// FUNCTION: 0060c1c0
void ObjP::SetPairAtIndex(int idx, int a, int b) {
  Struct_CopyWithZeroTail(base_8 + idx * 0x40, a);
  Struct_CopyWithZeroTail(base_8 + 0x10 + idx * 0x40, b);
}
