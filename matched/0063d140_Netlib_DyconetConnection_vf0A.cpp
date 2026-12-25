// STATUS: MATCH
// DOES: [Network] Returns whether the given value is not zero; virtual function 10 of Netlib::DyconetConnection and 1 more class.
// Note: a __stdcall member adds a hidden `this` arg (ret 0xc); the original takes 2 args (ret 8) and does not
// use ecx, so it is written as a free __stdcall function.
// FUNCTION: 0063d140
bool __stdcall Netlib_DyconetConnection_vf0A(int a, int b) {
  return a != 0;
}
