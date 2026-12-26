// STATUS: MATCH
// DOES: [Physics] Adds a collision filter to the list and takes a reference to it.
// NAME: hkCollisionFilterList_addFilter
struct Item { char pad_0[4]; unsigned short a; unsigned short b; };
struct Arr { void** data; unsigned int count; };
void __cdecl Havok_ArrGrow(Arr* arr, unsigned int n);
struct Owner {
  char pad_0[0x30];
  Arr arr;
  unsigned int flags;
  // FUNCTION: 00a6b660
  void __thiscall Push(Item* it);
};
void Owner::Push(Item* it) {
  if (it->a != 0) it->b++;
  unsigned int cap = flags & 0x3fffffff;
  Arr* a = &arr;
  if (a->count == cap) Havok_ArrGrow(a, 4);
  unsigned int c = a->count;
  void** d = a->data;
  d[c] = it;
  a->count++;
}
