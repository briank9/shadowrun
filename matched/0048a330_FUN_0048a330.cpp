// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD /GS-
// Temp with out-of-line ctor; the field read at +0x1c through the pointer at +0x2c is returned after the sub-object dtor.
// STATUS: MATCH
// DOES: [Files] Opens a resource by its key for a moment and returns the value at offset 0x1c of its record.
struct Sub { ~Sub() throw(); };
struct Temp {
  Sub sub;
  char pad0[0x2c - 1];
  int* ptr;
  char pad1[0x38 - 0x30];
  Temp(void* a, int b, int c) throw();
};
struct Holder { char pad[0x1c]; int field1c; };
// FUNCTION: 0048a330 ?FUN_0048a330@@YAHPAX@Z
int FUN_0048a330(void* arg) {
  Temp t(arg, 0, 1);
  int r = ((Holder*)t.ptr)->field1c;
  return r;
}
