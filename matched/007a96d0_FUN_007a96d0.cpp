// STATUS: MATCH (automatch: twin of 00ba9b73)
// Calls Shutdown_ResetSubsystem(0) (stdcall, ret 4 inside) and returns: push 0; call; ret.
// FUNCTION: 007a96d0
void __stdcall Shutdown_ResetSubsystem(char param_1);

void FUN_007a96d0() {
  Shutdown_ResetSubsystem(0);
}
