// STATUS: MATCH
// DOES: [Core] Looks up an object by its handle, checks that the handle is still valid, and returns one value of the object.
// FUNCTION: 00b7556c
// FLAGS: /O1 /Gy
struct Obj { char pad[4]; int* value; };
struct HEntry { unsigned short tag; unsigned char flags; char pad; Obj* obj; int x; };
extern unsigned g_handleCount;                 // 0x19874e4
extern HEntry* g_handlePages[];        // 0x19872c8
static __forceinline Obj* Lookup(unsigned k) {
  Obj* n = 0;
  if (k != 0) {
    unsigned idx = k & 0xffff;
    if (idx < g_handleCount) {
      if ((g_handlePages[idx >> 9][idx & 0x1ff].flags & 1) &&
          g_handlePages[idx >> 9][idx & 0x1ff].tag == (unsigned short)(k >> 16))
        n = g_handlePages[idx >> 9][idx & 0x1ff].obj;
    }
  }
  return n;
}
int __stdcall Handle_ResolveTableEntry(unsigned h, int* out) {
    if (!out) return 0x80070057;
    *out = 0;
    Obj* o = Lookup(h);
    if (!o) return 0x8030000a;
    int* r = o->value; if (r) *out = *r;
    return 0;
}
