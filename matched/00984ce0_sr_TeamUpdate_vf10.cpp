// STATUS: MATCH
// DOES: [Network] Returns the address of a global variable (0xf572e8); virtual function 16 of sr::TeamUpdate.
// sr::TeamUpdate::vf10: returns the class name string.
// FUNCTION: 00984ce0
struct TeamUpdate {
  char* vf10();
};
char* TeamUpdate::vf10() { return "TeamUpdate"; }
