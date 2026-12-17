// STATUS: MATCH
extern int g_00679380_state;
int Init_00679300(void);

// FUNCTION: 00679380
int FUN_00679380(void) {
  int v = g_00679380_state;
  if (v == -1) {
    v = Init_00679300();
    g_00679380_state = v;
  }
  return v != 0x63;
}
