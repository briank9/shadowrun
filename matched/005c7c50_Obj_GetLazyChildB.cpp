// STATUS: MATCH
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
