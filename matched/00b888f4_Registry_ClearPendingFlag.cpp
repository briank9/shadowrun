// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Stops the timer after which the step of a slider grows.
// NAME: XuiSlider_StopAccel
void __stdcall Registry_MarkEntryLocked(int a, unsigned int b);

struct Registry {
  int field_0;
  char pad_4[0x20];
  int field_24;
  char pad_28[0x20];
  unsigned int field_48;
  void ClearPendingFlag();
};

// FUNCTION: 00b888f4
void Registry::ClearPendingFlag() {
  if (field_24 != 0) {
    Registry_MarkEntryLocked(field_0, 0xaabbccdd);
    field_48 &= ~2u;
  }
}
