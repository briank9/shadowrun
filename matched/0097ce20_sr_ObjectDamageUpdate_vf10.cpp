// STATUS: MATCH
// DOES: [Network] Returns the address of a global variable (0xf57284); virtual function 16 of sr::ObjectDamageUpdate.
// sr::ObjectDamageUpdate::vf10: returns the class name string.
// FUNCTION: 0097ce20
struct ObjectDamageUpdate {
  char* vf10();
};
char* ObjectDamageUpdate::vf10() { return "ObjectDamageUpdate"; }
