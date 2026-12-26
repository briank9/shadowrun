// STATUS: MATCH (automatch: twin of 00b80e1d)
// DOES: [Audio] Returns the value in the global 0195b434 (DirectSound object); virtual function 09 in the vtable 00f6540c (DirectSound output).
// NAME: Wwise_GetGlobal_0195b434
extern int DAT_0195b434;

// FUNCTION: 009d1b50
int Wwise_FUN_009d1b50() {
  return DAT_0195b434;
}
