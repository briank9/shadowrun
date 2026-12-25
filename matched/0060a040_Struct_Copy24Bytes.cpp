// STATUS: MATCH
// DOES: [Physics] Copies 12 bytes from the second argument (offset 0x10) to the given record (offset 0xc) and copies 12 bytes from the second argument to the given record.
// Struct_Copy24Bytes

// FUNCTION: 0060a040
void Struct_Copy24Bytes(float* d, float* s) {
  d[3] = s[4];
  d[4] = s[5];
  d[5] = s[6];
  d[0] = s[0];
  d[1] = s[1];
  d[2] = s[2];
}
