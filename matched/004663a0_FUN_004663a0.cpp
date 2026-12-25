// STATUS: MATCH (automatch: template argfield)
// DOES: [Core] Returns the 32-bit value at offset -8 of the given record.
// FUNCTION: 004663a0
int FUN_004663a0(char* a0)
{
  return *(int*)(a0 - 0x8);
}
