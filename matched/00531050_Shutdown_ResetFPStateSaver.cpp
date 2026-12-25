// STATUS: MATCH
// NAME: ShaderEffect_EndActive
// DOES: [Rendering] Ends the active pass and the active shader effect (Direct3D EndPass and End) and clears the pointers to them.
// Shutdown_ResetFPStateSaver: if the global saver is set, run two cdecl FPStateSaver dtor-style calls on it (one shared
// cleanup), then zero the three globals.
extern int DAT_01279748;
extern int DAT_0127974c;
extern int DAT_01279750;
void __cdecl FPStateSaver_Release_537270(int obj);
void __cdecl FPStateSaver_Release_537190(int obj);

// FUNCTION: 0x00531050
void Shutdown_ResetFPStateSaver(void) {
  if (DAT_01279748 != 0) {
    FPStateSaver_Release_537270(DAT_01279748);
    FPStateSaver_Release_537190(DAT_01279748);
  }
  DAT_01279748 = 0;
  DAT_0127974c = 0;
  DAT_01279750 = 0;
}
