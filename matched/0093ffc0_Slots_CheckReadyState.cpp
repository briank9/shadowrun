// STATUS: MATCH
// DOES: [Weapons] Asks the weapon in hand for one of its states, used for the animation while it fires.
// NAME: sr::Biped::CheckWeaponFireState
struct Obj2 {
  int Wrap_GetOrdinal5020Value();
};

struct Slot4 {
  int v_0;
  Obj2* HandleTable_Lookup();
};

struct Slots {
  char pad_0[0x833];
  unsigned char state_833;
  char pad_834[4];
  Slot4 slot_838[4];
  bool Slots_CheckReadyState();
};

// FUNCTION: 0093ffc0
bool Slots::Slots_CheckReadyState() {
  if (state_833 < 4) {
    Obj2* o = slot_838[state_833].HandleTable_Lookup();
    if (o != 0) {
      if (o->Wrap_GetOrdinal5020Value()) {
        return true;
      }
    }
  }
  return false;
}
