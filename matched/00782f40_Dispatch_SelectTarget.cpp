// STATUS: 70.3% first two branches match; original loads a (edx) before the c==-1 test and reuses it in both calls, ours reloads it after the branch
void __stdcall Input_DispatchCommandCode(int a, int b);
void __stdcall Slot_InitFieldPair(int a, int b);

// FUNCTION: 00782f40
void __stdcall Dispatch_SelectTarget(int a, int b, int c, int d) {
  if (b != -1) {
    Input_DispatchCommandCode(a, b);
    return;
  }
  if (c != -1) {
    Input_DispatchCommandCode(a, c);
    return;
  }
  Slot_InitFieldPair(a, d);
}
