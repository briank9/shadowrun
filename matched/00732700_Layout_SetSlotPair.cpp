// STATUS: MATCH
// DOES: [Rendering] Stores two values for one part of the split screen, chosen by the number of parts and the player.
struct Slot {
  char pad[0x40];
  float x, y;
  int fields[2];
};
struct Layout {
  char pad[0x10];
  Slot* slots;
  void Layout_SetSlotPair(int count, int index, float x, float y);
};

// FUNCTION: 00732700
void Layout::Layout_SetSlotPair(int count, int index, float x, float y) {
  int offsets[] = {0, 1, 3, 6};
  if (index >= count) index = 0;
  int slot = offsets[count - 1] + index;
  slots[slot].x = x;
  slots[slot].y = y;
}
