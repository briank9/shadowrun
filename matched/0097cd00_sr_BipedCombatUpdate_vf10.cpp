// STATUS: MATCH
// DOES: [Network] Returns the address of a global variable (0xf5721c); virtual function 16 of sr::BipedCombatUpdate.
// sr::BipedCombatUpdate::vf10: returns the class name string.
// FUNCTION: 0097cd00
struct BipedCombatUpdate {
  char* vf10();
};
char* BipedCombatUpdate::vf10() { return "BipedCombatUpdate"; }
