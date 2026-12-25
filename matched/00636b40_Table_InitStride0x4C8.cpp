// STATUS: MATCH
// NAME: GameSession_UpdateAll
// DOES: [Network] Updates all four game sessions (0x153b788).
struct Slot { char a; char pad_1[0x4c7]; void Close(); };
extern Slot g_slots[4];
struct hkBool { char m_bool; hkBool(bool b) : m_bool(b) {} operator bool() const { return m_bool != 0; } };
// FUNCTION: 00636b40
void FUN_00636b40() {
  Slot* p = g_slots; unsigned i = 0; hkBool done = false; do { if (done) break; if (!(i < 0x1320)) { done = true; continue; } p->Close(); i += 0x4c8; ++p; } while (true);
}
