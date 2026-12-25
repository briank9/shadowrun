// STATUS: MATCH
// DOES: [Network] Returns the address of a global variable (0xf57230); virtual function 16 of sr::BipedVisualUpdate.
// sr::BipedVisualUpdate::vf10: returns the class name string.
// FUNCTION: 0097cd70
struct BipedVisualUpdate {
  char* vf10();
};
char* BipedVisualUpdate::vf10() { return "BipedVisualUpdate"; }
