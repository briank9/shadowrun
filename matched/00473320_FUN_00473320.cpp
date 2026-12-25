// STATUS: MATCH (automatch: twin of 00b80e1d)
// NAME: LogUpload_Get
// DOES: [Debug] Returns the object that sends the log files (0x1268d44).
extern int DAT_01268d44;

// FUNCTION: 00473320
int FUN_00473320() {
  return DAT_01268d44;
}
