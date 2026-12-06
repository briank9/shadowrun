// STATUS: 64.8% (score vs a 129-byte truncated original; real function is 201 bytes, ends 0x6300a6 ret 8). Only diff in full body: original reads [this+0x2d0] twice as cmp mem,imm / cmp mem,ebp, ours loads once into eax
void Audio_Lock();
void Audio_Unlock();

struct Guard {
  Guard() { Audio_Lock(); }
  ~Guard() { Audio_Unlock(); }
};

struct Key {
  int a, b;
  bool operator==(const Key& o) const { return a == o.a && b == o.b; }
};

struct ObjBase { char pad_0[0x48]; };
struct GameObj : ObjBase, Key {};

struct Slot {
  Key key;
  char pad_8[0x48];
};

struct SlotIndex {
  int v;
  SlotIndex(int x) : v(x) {}
};

struct AudioMgr {
  char pad_0[0x24];
  int state_24[4];
  char pad_34[0x4c];
  Slot slots_80[4];
  char pad_1c0[0x110];
  unsigned cur_2d0;
  static bool IsValid(const unsigned& v) { return v < 4; }
  SlotIndex FindSlotForObject(GameObj* o);
};

// FUNCTION: 0062ffe0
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
  if (cur_2d0 < 4 && cur_2d0 != idx)
    return SlotIndex(4);
  return SlotIndex(idx);
}
