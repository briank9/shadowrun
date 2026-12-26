// STATUS: MATCH
// DOES: [Containers] Copies a number of bytes one by one.
// NAME: CopyBytes_00b6c130
// FUNCTION: 00b6c130
void Hk_CopyBytes(unsigned char* a, const unsigned char* b, int n) {
  for (int i = 0; i < n; i++) a[i] = b[i];
}
