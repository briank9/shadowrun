// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// Query_FlagBitFromLookup: resolves a handle to a resource; true when bit 0 of the flags at +0x94 is set.
struct Resource {
  int pad_0[0x94 / 4];
  int flags;   // +0x94
};

int __stdcall Resource_GetByHandle(int h, Resource** out);

// FUNCTION: 00b8de93
int __stdcall Query_FlagBitFromLookup(int h) {
  if (Resource_GetByHandle(h, (Resource**)&h) < 0) {
    return 0;
  }
  Resource* r = (Resource*)h;
  return (r->flags & 1) == 1;
}
