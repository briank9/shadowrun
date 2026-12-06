// STATUS: MATCH
// Stdcall: if bit 30 is set return the low 16 bits, else -1.
// FUNCTION: 007a5fe0
int __stdcall Handle_ExtractIndex(int h) {
  if (h & 0x40000000)
    return h & 0xffff;
  return -1;
}
