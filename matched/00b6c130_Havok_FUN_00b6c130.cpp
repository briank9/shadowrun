// STATUS: MATCH
// FUNCTION: 00b6c130
void Hk_CopyBytes(unsigned char* a, const unsigned char* b, int n) {
  for (int i = 0; i < n; i++) a[i] = b[i];
}
