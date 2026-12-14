// STATUS: 51.5% page load folded into add, early pop esi and different placement of shared error block
// FLAGS: /O1 /Gy
struct Obj { char pad[0x20]; void* resource; };
struct HEntry { unsigned short tag; unsigned char flags; char pad; Obj* obj; int x; };

extern unsigned g_handleCount;                 // 0x19874e4
extern HEntry* g_handlePages[];        // 0x19872c8

__forceinline Obj* Lookup(unsigned h) {
  Obj* o = 0;
  if (h != 0) {
    unsigned i = h & 0xffff;
    if (i < g_handleCount) {
      HEntry* page = g_handlePages[i >> 9]; HEntry* e = page + (i & 0x1ff);
      if ((e->flags & 1) && e->tag == (unsigned short)(h >> 16))
        o = e->obj;
    }
  }
  return o;
}



// FUNCTION: 00b75505
int __stdcall Resource_GetByHandle(unsigned h, void** out) {
    if (!out) return 0x80070057;
    *out = 0;
    Obj* o = Lookup(h);
    if (!o || !o->resource) return 0x8030000a;
    *out = o->resource;
    return 0;
}
