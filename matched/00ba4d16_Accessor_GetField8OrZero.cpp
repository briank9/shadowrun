// STATUS: MATCH
// Accessor_GetField8OrZero: __stdcall one pointer arg; returns the dword at +8, or 0 when the pointer is null.
struct Field8Obj {
  char pad_0[0x8];
  int field_8;
};

// FUNCTION: 00ba4d16
int __stdcall Accessor_GetField8OrZero(Field8Obj* p) {
  int r = (int)p; if (p) r = p->field_8; return r;
}
