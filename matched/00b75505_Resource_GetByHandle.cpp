// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Returns the program object that belongs to a menu handle, or an error.
// NAME: XuiObject_FromHandle
struct Obj { char pad[0x20]; void* resource; };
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
// FUNCTION: 00b75505
int __stdcall Resource_GetByHandle(unsigned h, void** out) {
    if (!out) return 0x80070057;
    *out = 0;
    Obj* o = Lookup(h);
    if (!o) return 0x8030000a;
    void* r = o->resource;
    if (!r) return 0x8030000a;
    *out = r;
    return 0;
}
