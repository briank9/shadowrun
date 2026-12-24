// STATUS: MATCH
// DOES: [HUD] Tells whether the selection wheel is open and which entry is chosen in it.
// NAME: sr::humanPlayer::GetWheelSelection
struct Item {
  bool IsValid();                // 0x90e060
  bool IsZeroB0();               // 0x90e1f0
  bool HasTarget();              // 0x90e0e0
  bool HasSlot();                // 0x90e0a0
};
struct Entry { Item* Resolve(); };          // 0x78cc10
struct IdTable { Entry* Lookup(); };        // 0x441f30

struct Owner {
  char pad_0[0x67c];
  bool enabled;                  // +0x67c
  char pad_67d[0x690 - 0x67d];
  IdTable table;                 // +0x690
  bool En() const { return *(volatile const bool*)&enabled; }
  bool Query(bool* valid, bool* busy, bool* zero);
};

// FUNCTION: 007c4cf0
bool Owner::Query(bool* valid, bool* busy, bool* zero)
{
  if (enabled) {
    if (valid != 0 && busy != 0 && zero != 0) {
      Entry* e = table.Lookup();
      if (e != 0) {
        Item* it = e->Resolve();
        *valid = it->IsValid();
        *zero = it->IsZeroB0();
        *busy = it->HasTarget() || it->HasSlot();
      }
    }
  }
  return En();
}
