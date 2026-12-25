// STATUS: MATCH
// DOES: [Network] Returns the global 32-bit value at 0x15405a8.
extern int g_DAT_015405a8;

// FUNCTION: 006678f0
int Getter_GlobalHandle() {
  return g_DAT_015405a8;
}
