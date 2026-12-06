// STATUS: 20.8% call shape right, but the original loads the literal 4 into eax before the push of the param (mov eax,4; push eax); immediate pushes did not reproduce it
// Wrap_ErrCode1: forwards (4, 1, arg, 4) to the shared error helper (cdecl, caller of 0x73ef20).
void __cdecl Err_CtorDtorHelper(int a, int b, int c, int d);

// FUNCTION: 00712a60
void __cdecl Wrap_ErrCode1(int param_1) {
  Err_CtorDtorHelper(4, 1, param_1, 4);
}
