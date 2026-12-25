// STATUS: MATCH
// DOES: [Weapons] Asks the animation state of the character a question about its state; returns false when no weapon is present in the slot in use.
// FUN_00940230: while the slot index (+0x833) is below 4, look up the local player's object and the handle in slot
// [index] (+0x838); with both, tail-call the player check; false otherwise.
struct Target;
struct Player { bool Check(); };
struct Mgr { Player* GetPlayer(); };
Mgr* GetMgr();
struct Handle { int h; Target* Get(); };
struct Owner {
  char pad_0[0x833];
  unsigned char m_index;                               // +0x833
  char pad_834[4];
  Handle m_slots[4];                                   // +0x838
  bool Run();
};

// FUNCTION: 00940230
bool Owner::Run() {
  if (m_index >= 4) return false;
  Player* p = GetMgr()->GetPlayer();
  Target* t = m_slots[m_index].Get();
  if (!p || !t) return false;
  return p->Check();
}
