// STATUS: MATCH
// NAME: gaia::AI::GetStartState1
// DOES: [AI] Returns the first start state, whose number is at offset 0x118; looks it up the first time and remembers it at offset 0x120.
int __stdcall Registry_FindByKeyString_005c7c20(int* key);
struct LazyObj {
  char pad_0[0x118];
  int key[2];
  int cached;
  int Lookup_005c7c20(int r);
  int Obj_GetLazyChildA();
};

// FUNCTION: 005c7c20
int LazyObj::Obj_GetLazyChildA() {
  if (cached == 0) {
    cached = Lookup_005c7c20(Registry_FindByKeyString_005c7c20(key));
  }
  return cached;
}
