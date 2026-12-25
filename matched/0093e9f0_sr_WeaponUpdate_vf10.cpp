// STATUS: MATCH
// DOES: [Network] Returns the address of a global variable (0xf57244); virtual function 16 of sr::WeaponUpdate.
// sr::WeaponUpdate::vf10: returns the class name string.
// FUNCTION: 0093e9f0
struct WeaponUpdate {
  char* vf10();
};
char* WeaponUpdate::vf10() { return "WeaponUpdate"; }
