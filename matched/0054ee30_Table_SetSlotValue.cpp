// STATUS: MATCH
// NAME: Elemental::Light::SetMask
// DOES: [Lights] Sets the texture and the channel number of a mask of a light; makes the list of masks longer when needed.
struct Slot {
  int f0;
  int f4;
  void Set(int v);
};

struct Table {
  char pad_0[0x20c];
  Slot* slots;     // +0x20c
  void Ensure(int i);
  void SetSlotValue(int index, int a, int b);
};

// FUNCTION: 0054ee30
void Table::SetSlotValue(int index, int a, int b) {
  Ensure(index);
  Slot* s = &slots[index];
  s->Set(b);
  s->f4 = a;
}
