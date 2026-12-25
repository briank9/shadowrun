// STATUS: MATCH
// DOES: [Network] Sets the value at offset 0xa4 of the chosen 52-byte entry and marks these values as changed (offset 0xb98).
// Obj_SetSlotValueDirty: this->slot[idx] (0x34-byte stride, slots start at +0xa4) = value; this->dirty(+0xb98) = 1.
struct SlotObj {
  char pad_0[0xa4];
  char slots[0xb98 - 0xa4];
  char dirty;
  void Obj_SetSlotValueDirty(int idx, int value);
};

// FUNCTION: 0063b2b0
void SlotObj::Obj_SetSlotValueDirty(int idx, int value) {
  *(int*)(slots + idx * 0x34) = value;
  dirty = 1;
}
