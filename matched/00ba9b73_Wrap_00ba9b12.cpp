// STATUS: MATCH
// Calls Shutdown_ResetSubsystem(0) (stdcall, ret 4 inside) and returns: push 0; call; ret.
// FUNCTION: 00ba9b73
void __stdcall Shutdown_ResetSubsystem(char param_1);

void Wrap_00ba9b12() {
  Shutdown_ResetSubsystem(0);
}
