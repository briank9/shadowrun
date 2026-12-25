// STATUS: MATCH
// DOES: [Game modes] Clears the two entries of the table at offset 0x58 of the object.
struct Slot {
  void __thiscall ZeroSlot(int i);
};

struct Owner {
  char pad_0[0x58];
  Slot slot;
  void Init();
};

// FUNCTION: 0042a390
void Owner::Init() {
  for (int i = 0; i < 2; i++)
    slot.ZeroSlot(i);
}
