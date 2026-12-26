// STATUS: MATCH 100.0%
// FLAGS: /O2 /Gy /EHs-c-
// DOES: [Physics] Tells whether one island comes before another, by the number of its first body; empty entries go last.
// NAME: hkCompare_IslandOrder_00acd280
struct Inner { char pad_0[0x98]; unsigned int key; };
struct Holder { Inner* in; };
struct Obj { char pad_0[0x4c]; Holder* h; };
struct hkBool {
  char m_bool;
  hkBool(bool b) : m_bool(b) {}
};
// FUNCTION: 00acd280
hkBool __cdecl Havok_KeyLess(Obj* a, Obj* b) {
  if (!b) return false;
  if (!a) return true;
  return a->h->in->key < b->h->in->key;
}
