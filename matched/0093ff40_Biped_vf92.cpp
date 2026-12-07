// STATUS: 97.3% the index is read with movzx+[ecx+4*eax] in the original; ours folds the zero-extension into lea
// FUNCTION: 0093ff40
struct Target {
  void Obj_SetFlag0x42a();
};

struct Slot {
  Target* HandleTable_Lookup();
};

struct Biped {
  char pad_0[0x833];
  unsigned char idx;
  char pad_1[4];
  Slot slots[4];
  void vf92();
};

void Biped::vf92() {
  unsigned char i = idx;
  if (i < 4) {
    Target* t = slots[i].HandleTable_Lookup();
    if (t != 0) {
      t->Obj_SetFlag0x42a();
      return;
    }
  }
}
