// STATUS: MATCH
// Returns the byte at offset 0x9ca of a stdcall int argument.
// FUNCTION: 007ab1b0
unsigned char __stdcall Accessor_GetByte0x9ca(int p) {
  return *(unsigned char*)(p + 0x9ca);
}
