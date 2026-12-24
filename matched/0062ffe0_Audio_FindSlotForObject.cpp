// STATUS: MATCH - second read goes through a __restrict local, so cl does not reuse the first load
// DOES: [Network] Finds the signed-in user of this machine with a given id; 4 means none.
// NAME: Netlib::UserManager::FindSignedInUser
// FUNCTION: 0062ffe0
void Audio_Lock();
void Audio_Unlock();
struct Guard { Guard() { Audio_Lock(); } ~Guard() { Audio_Unlock(); } };
struct Key { int a, b; bool operator==(const Key& o) const { return a == o.a && b == o.b; } };
struct ObjBase { char pad_0[0x48]; };
struct GameObj : ObjBase, Key {};
struct Slot { Key key; char pad_8[0x48]; };
struct SlotIndex { int v; SlotIndex(int x) : v(x) {} };
struct AudioMgr {
  char pad_0[0x24];
  int state_24[4];
  char pad_34[0x4c];
  Slot slots_80[4];
  char pad_1c0[0x110];
  unsigned cur_2d0;
  SlotIndex FindSlotForObject(GameObj* o);
};
SlotIndex AudioMgr::FindSlotForObject(GameObj* o) {
  Guard g;
  int idx = 4;
  for (int i = 0; i < 4; i++) {
    if (state_24[i] == 1 || state_24[i] == 2) {
      if (slots_80[i].key == *static_cast<Key*>(o)) {
        idx = i;
        break;
      }
    }
  }
  const unsigned* __restrict c = &cur_2d0;
  if (cur_2d0 < 4 && *c != idx)
    return SlotIndex(4);
  return SlotIndex(idx);
}
