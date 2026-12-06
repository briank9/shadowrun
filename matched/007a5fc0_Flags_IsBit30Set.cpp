// STATUS: 96.0% bit 30 test matches; the original uses js for the sign test (jump to the false path), ours uses jl
// Stdcall: true when the value is non-negative and bit 30 is set.
// FUNCTION: 007a5fc0
bool __stdcall Flags_IsBit30Set(int x) {
  if (x >= 0 && (x & 0x40000000))
    return true;
  return false;
}
