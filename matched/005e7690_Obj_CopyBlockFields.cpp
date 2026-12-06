// STATUS: 90.0% the counter init (mov ebp,0x10) is emitted before the src-this delta sub; original does the sub first
// Obj_CopyBlockFields: copies a header field (+0x380) then calls a per-block copy 16 times over 0x38-byte blocks.
// FLAGS: /O2 /Gy
struct Block {
  char pad_0[0x38];
  void CopyHeaderFields(char* src);   // 0x5fcf40
};

struct Obj {
  char pad_0[0x380];
  int field_380;
  Obj* CopyBlockFields(Obj* src);
};

// FUNCTION: 005e7690
Obj* Obj::CopyBlockFields(Obj* src) {
  field_380 = src->field_380;
  Block* b = (Block*)this;
  int n = 0x10;
  do {
    b->CopyHeaderFields((char*)src + ((char*)b - (char*)this));
    b = (Block*)((char*)b + 0x38);
    n = n - 1;
  } while (n != 0);
  return this;
}
