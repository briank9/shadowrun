// STATUS: MATCH
// NAME: GameSession_ShutdownAll
// DOES: [Network] Shuts down all four game sessions (0x153b788) that are in use.
// FUNCTION: 00636b00
struct Slot {
  char active_0;
  char pad_1[0x4c7];
  void Close();
};
extern Slot g_slots[3];
struct hkBool { char m_bool; hkBool(bool b) : m_bool(b) {} operator bool() const { return m_bool != 0; } };
void Slots_CloseActiveEntries() {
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
