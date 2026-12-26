// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [Font] Starts the fonts again when no font is loaded and the built-in font engine is in use; returns whether it did.
// NAME: XuiFonts_Restart
extern int g_1988bd8;                                  // DAT_01988bd8
extern int* g_1988bdc;                                 // DAT_01988bdc
extern char g_1988bf0;                                 // DAT_01988bf0
void __stdcall Shutdown_ResetSubsystem(int mode);
void Init_AllocAndInitBuffer2580();

// FUNCTION: 00ba9b7b
int Subsystem_TryInitOnce() {
  if (g_1988bd8 == 0 && g_1988bdc == (int*)&g_1988bf0) {
    Shutdown_ResetSubsystem(1);
    Init_AllocAndInitBuffer2580();
    return 1;
  }
  return 0;
}
