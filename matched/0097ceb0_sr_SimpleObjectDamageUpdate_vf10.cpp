// STATUS: MATCH
// DOES: [Network] Returns the address of a global variable (0xf57298); virtual function 16 of sr::SimpleObjectDamageUpdate.
// sr::SimpleObjectDamageUpdate::vf10: returns the class name string.
// FUNCTION: 0097ceb0
struct SimpleObjectDamageUpdate {
  char* vf10();
};
char* SimpleObjectDamageUpdate::vf10() { return "SimpleObjectDamageUpdate"; }
