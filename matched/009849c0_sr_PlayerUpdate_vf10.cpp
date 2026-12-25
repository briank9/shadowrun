// STATUS: MATCH
// DOES: [Network] Returns the address of a global variable (0xf572d8); virtual function 16 of sr::PlayerUpdate.
// sr::PlayerUpdate::vf10: returns the class name string.
// FUNCTION: 009849c0
struct PlayerUpdate {
  char* vf10();
};
char* PlayerUpdate::vf10() { return "PlayerUpdate"; }
