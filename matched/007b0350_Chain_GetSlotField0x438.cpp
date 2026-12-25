// STATUS: MATCH (single exit: r = s->Get() assigned in the if, one return r)
// DOES: [Weapons] Returns the number of the weapon kind of the weapon in the present slot, or zero without a weapon.
struct Slot {
  unsigned int GetSlotField0x438();
};

struct Handle {
  Slot* Lookup();
};

struct Chain {
  char pad_0[4];
  Handle* GetCurrentPtr();
  unsigned int GetSlotField0x438();
};

// FUNCTION: 007b0350
unsigned int Chain::GetSlotField0x438() {
  unsigned int r = 0;
  if (GetCurrentPtr() != 0) {
    Slot* s = GetCurrentPtr()->Lookup();
    if (s != 0) r = s->GetSlotField0x438();
  }
  return r;
}
