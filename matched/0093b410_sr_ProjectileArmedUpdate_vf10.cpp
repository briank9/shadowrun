// STATUS: MATCH
// DOES: [Network] Returns the address of a global variable (0xf572b4); virtual function 16 of sr::ProjectileArmedUpdate.
// sr::ProjectileArmedUpdate::vf10: returns the class name string.
// FUNCTION: 0093b410
struct ProjectileArmedUpdate {
  char* vf10();
};
char* ProjectileArmedUpdate::vf10() { return "ProjectileArmedUpdate"; }
