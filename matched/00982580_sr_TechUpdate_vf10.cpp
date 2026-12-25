// STATUS: MATCH
// DOES: [Network] Returns the address of a global variable (0xf572cc); virtual function 16 of sr::TechUpdate.
// sr::TechUpdate::vf10: returns the class name string.
// FUNCTION: 00982580
struct TechUpdate {
  char* vf10();
};
char* TechUpdate::vf10() { return "TechUpdate"; }
