// STATUS: MATCH
// NAME: gaia::AI::GetStartState2
// DOES: [AI] Returns the second start state, whose number is at offset 0x11c; looks it up the first time and remembers it at offset 0x124.
int __stdcall Registry_FindByKeyString_005c7c50(int* key);
struct LazyObjB {
  char pad_0[0x11c];
  int key[2];
  int cached;
  int Lookup_005c7c50(int r);
  int Obj_GetLazyChildB();
};

// FUNCTION: 005c7c50
int LazyObjB::Obj_GetLazyChildB() {
  if (cached == 0) {
    cached = Lookup_005c7c50(Registry_FindByKeyString_005c7c50(key));
  }
  return cached;
}
