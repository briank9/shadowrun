// STATUS: MATCH
// DOES: [Network] Returns the address of a global variable (0xf61c70); virtual function 16 of sr::MagicEffectsUpdate.
// sr::MagicEffectsUpdate::vf10: returns the class name string.
// FUNCTION: 00983410
struct MagicEffectsUpdate {
  char* vf10();
};
char* MagicEffectsUpdate::vf10() { return "MagicEffects"; }
