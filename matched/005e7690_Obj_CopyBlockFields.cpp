// STATUS: MATCH
// DOES: [AI] Copies an area of the AI map with its 16 parts of 56 bytes and the counter at offset 0x380.
// FLAGS: /O2 /Gy
struct Block {
  char pad_0[0x38];
  void CopyHeaderFields(const Block* src);   // 0x5fcf40
};

struct Obj {
  Block blocks[16];
  int field_380;
  Obj* CopyBlockFields(const Obj* src);
};

// FUNCTION: 005e7690
Obj* Obj::CopyBlockFields(const Obj* src) {
  field_380 = src->field_380;
  for (int i = 0; i < 16; i++) blocks[i].CopyHeaderFields(&src->blocks[i]);
  return this;
}
