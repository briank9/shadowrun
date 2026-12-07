// STATUS: MATCH
// FUNCTION: 007a5fc0
bool __stdcall Flags_IsBit30Set(unsigned int x) {
  if (!(x & 0x80000000) && (x & 0x40000000))
    return true;
  return false;
}
