// STATUS: MATCH
// DOES: [Lights] Returns whether the bit 0x40000000 of a light number is set and its top bit is clear.
// FUNCTION: 007a5fc0
bool __stdcall Flags_IsBit30Set(unsigned int x) {
  if (!(x & 0x80000000) && (x & 0x40000000))
    return true;
  return false;
}
