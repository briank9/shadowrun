// STATUS: MATCH (automatch: twin of 00ba9b73)
// DOES: [Shared] Calls a function of the object with zero as the argument.
// Calls Shutdown_ResetSubsystem(0) (stdcall, ret 4 inside) and returns: push 0; call; ret.
// FUNCTION: 0047f240
void __stdcall Shutdown_ResetSubsystem(char param_1);

void FUN_0047f240() {
  Shutdown_ResetSubsystem(0);
}
