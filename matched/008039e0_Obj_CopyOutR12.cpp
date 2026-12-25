// STATUS: MATCH
// DOES: [AI] Copies 12 bytes from the object (offset 0x7c) to the result object and returns it.
// Thiscall returning a 12-byte struct by value (hidden out pointer, ret 4): copies the value at this+0x7c.
struct R12 {
  int a, b, c;
};

struct Obj {
  char pad_0[0x7c];
  R12 val_7c;
  R12 CopyOut();
};

// FUNCTION: 008039e0
R12 Obj::CopyOut() {
  return val_7c;
}
