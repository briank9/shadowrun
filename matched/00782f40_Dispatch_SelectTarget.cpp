// STATUS: 86.7% only register naming differs (ours c in ecx, a in eax; original c in eax, a in edx); a ? a : a join used to load a before je
void __stdcall Input_DispatchCommandCode(int a, int b);
void __stdcall Slot_InitFieldPair(int a, int b);

// FUNCTION: 00782f40
void __stdcall Dispatch_SelectTarget(int a, int b, int c, int d) {
  if (b != -1) {
    Input_DispatchCommandCode(a, b);
    return;
  }
  int x = a ? a : a;
  if (c != -1) {
    Input_DispatchCommandCode(x, c);
    return;
  }
  Slot_InitFieldPair(x, d);
}
