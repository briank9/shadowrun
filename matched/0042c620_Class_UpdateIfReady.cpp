// STATUS: MATCH
// DOES: [Menus] Starts loading the map from the lobby when the player uses the public match preferences.
// FLAGS: /O2 /Gy
struct Class {
  char pad_00[0x4];
  char GetActiveSlotFlag0x106();
  void State_TryAdvanceToLoading();
  void UpdateIfReady();
};

// FUNCTION: 0042c620
void Class::UpdateIfReady() {
  if (GetActiveSlotFlag0x106() == 0) {
    return;
  }
  State_TryAdvanceToLoading();
}
