// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Calls 00b75c57 with the argument and 0; used by CXUISceneManager::CreateAndStart.
// Wrap_CallB75c57WithZero: __stdcall one arg; forwards it to FUN_00b75c57(arg, 0) (callee pops its args).
void __stdcall FUN_00b75c57(int, int);

// FUNCTION: 00b75c8a
void __stdcall Wrap_CallB75c57WithZero(int param_1) {
  FUN_00b75c57(param_1, 0);
}
