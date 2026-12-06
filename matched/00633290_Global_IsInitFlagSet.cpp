// STATUS: MATCH
extern int g_InitFlag;

// FUNCTION: 00633290
bool Global_IsInitFlagSet() {
  return g_InitFlag != 0;
}
