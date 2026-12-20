// STATUS: 47.2% (from twin 00636b00)
// FUNCTION: 00636b40
struct Slot {
  char active_0;
  char pad_1[0x4c7];
  void Close();
};
extern Slot g_slots[3];
struct hkBool { char m_bool; hkBool(bool b) : m_bool(b) {} operator bool() const { return m_bool != 0; } };
void Table_InitStride0x4C8() {
  Slot* p = g_slots;
  unsigned i = 0;
  hkBool done = false;
  do {
    if (done) break;
    if (!(i < 0x1320)) { done = true; continue; }
    if (p->active_0 != 0) {
      p->Close();
    }
    i += 0x4c8;
    p = (Slot*)((char*)p + 0x4c8);
  } while (true);
}
