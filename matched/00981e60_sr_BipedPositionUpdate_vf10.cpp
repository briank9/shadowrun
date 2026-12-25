// STATUS: MATCH
// DOES: [Network] Returns the address of a global variable (0xf57208); virtual function 16 of sr::BipedPositionUpdate.
// sr::BipedPositionUpdate::vf10: returns the class name string.
// FUNCTION: 00981e60
struct BipedPositionUpdate {
  char* vf10();
};
char* BipedPositionUpdate::vf10() { return "BipedPositionUpdate"; }
