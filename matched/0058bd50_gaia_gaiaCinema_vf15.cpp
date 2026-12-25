// STATUS: MATCH
// NAME: gaia::gaiaCinema::ReloadAndStart
// DOES: [Game logic] Loads the script of a cut scene and starts it with the step 0; virtual function 21 of gaia::gaiaCinema.
// gaia::gaiaCinema::vf15: field_4c = 0; Helper(); then tail call to Other().
struct gaiaCinema {
  char pad_0[0x4c];
  int field_4c;
  void Helper58bc20();
  void Other51b150();
  void vf15();
};

// FUNCTION: 0058bd50
void gaiaCinema::vf15() {
  field_4c = 0;
  Helper58bc20();
  Other51b150();
}
