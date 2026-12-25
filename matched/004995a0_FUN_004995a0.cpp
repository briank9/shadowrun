// STATUS: MATCH (automatch: twin of 00b80e1d)
// NAME: MappedFile_GetUsedMemory
// DOES: [Files] Returns how much memory the mapped files use (0x1277930).
extern int DAT_01277930;

// FUNCTION: 004995a0
int FUN_004995a0() {
  return DAT_01277930;
}
