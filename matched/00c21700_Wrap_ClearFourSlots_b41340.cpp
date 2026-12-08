// STATUS: MATCH
struct Slot {
  void Clear(char* a);
};

// FUNCTION: 00c21700
void Wrap_ClearFourSlots_b41340(char* p1, char* p2) {
  ((Slot*)p1)->Clear(p2);
  ((Slot*)(p1 + 0x30))->Clear(p2 + 0x60);
  ((Slot*)(p1 + 0x60))->Clear(p2 + 0x30);
  ((Slot*)(p1 + 0x90))->Clear(p2 + 0x90);
}
