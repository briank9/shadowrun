// STATUS: MATCH
// DOES: [AI] Returns the address of a global variable (0x10f1e8c); virtual function 85 of gaia::AI and 6 more classes.
extern int g_DAT_010f1e8c;
struct Squad {
  int* vf55();
};

// FUNCTION: 005a23e0
int* Squad::vf55() {
  return &g_DAT_010f1e8c;
}
