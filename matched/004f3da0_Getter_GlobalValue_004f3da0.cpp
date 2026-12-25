// STATUS: MATCH
// DOES: [Network] Returns the global 32-bit value at 0x12790c8.
extern int g_DAT_012790c8;

// FUNCTION: 004f3da0
int Getter_GlobalValue_004f3da0() {
  return g_DAT_012790c8;
}
