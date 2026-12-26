// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Returns the first value of the object behind a menu handle, or 0.
// NAME: XuiHandle_GetFirstValue_00b75ba6
struct Obj {
  char pad_0[0xc];
  unsigned* value;
};
struct HEntry { unsigned short tag; unsigned char flags; char pad; Obj* obj; int x; };

extern unsigned g_handleCount;                 // 0x19874e4
extern HEntry* volatile g_handlePages[];        // 0x19872c8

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

// FUNCTION: 00b75ba6
unsigned __stdcall GetCachedValue(unsigned h) {
  Obj* obj = Lookup(h);
  if (!obj) return 0;
  return *obj->value;
}
