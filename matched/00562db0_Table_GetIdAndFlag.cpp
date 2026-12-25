// FLAGS: /O2 /Gy /EHsc /arch:SSE2
// STATUS: MATCH
// DOES: [Rendering] Makes a pass of the present technique the active one, returns the pass and tells through the last argument how that went.
unsigned char __cdecl FPState_SetActiveSaver(unsigned a, unsigned b);
struct TableB {
  char pad0[0x18];
  unsigned f18;
  char pad1[0x24 - 0x1c];
  unsigned* tbl;
};
struct TableA {
  char pad0[0x40];
  TableB* b;
};

// FUNCTION: 00562db0
unsigned __cdecl Table_GetIdAndFlag(TableA* a, unsigned idx, unsigned char* out) {
  TableB* t = a->b;
  unsigned c = t->f18;
  unsigned* tb = t->tbl;
  unsigned v = tb[idx];
  *out = FPState_SetActiveSaver(c, v);
  return v;
}
