// STATUS: 16.7% same as Wrap_ErrCode1: the original loads the first literal 4 into eax before pushing; immediate pushes do not
// Wrap_ErrCode6Param: forwards (4, 6, arg, 4) to the shared error helper (cdecl).
void __cdecl Err_CtorDtorHelper(int a, int b, int c, int d);

// FUNCTION: 00712b90
void __cdecl Wrap_ErrCode6Param(int param_1) {
  Err_CtorDtorHelper(4, 6, param_1, 4);
}
