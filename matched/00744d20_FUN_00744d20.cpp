// STATUS: MATCH returns the Key BY VALUE (hidden return pointer) instead of writing out->b/out->a; hi-before-lo store order comes from the implicit struct copy
// DOES: [Data] Returns the 64-bit value at offset 0x10 of an entry of a list, or a standard value when the place is empty.
struct Key { unsigned int a; unsigned int b; Key() {}  };
struct Ent { char pad_0[0x10]; Key key; };
struct Holder { char pad_0[4]; Ent** items; };
extern Key g_defaultKey;   // 0x1277b08
// FUNCTION: 00744d20
Key __stdcall Holder_Get(Holder* h, int idx, int unused) {
  if (h->items[idx])
    return h->items[idx]->key;
  return g_defaultKey;
}
