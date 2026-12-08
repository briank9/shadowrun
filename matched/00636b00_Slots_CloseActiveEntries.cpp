// STATUS: 22.6% optimiser turns the 3-slot loop into a counted sub/jne loop; original keeps counter edi with top test and jmp back
struct Slot {
  char active_0;
  char pad_1[0x4c7];
  void Close();
};
extern Slot g_slots[3];
// FUNCTION: 00636b00
void Slots_CloseActiveEntries() {
  Slot* p = g_slots;
  unsigned i = 0;
  while (i < 0x1320) {
    if (p->active_0 != 0) {
      p->Close();
    }
    i += 0x4c8;
    p = (Slot*)((char*)p + 0x4c8);
  }
}
