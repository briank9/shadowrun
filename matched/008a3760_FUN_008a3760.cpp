// STATUS: MATCH (automatch: template retconst)
// DOES: [Containers] Always returns 0x4ec4ec4, the largest number of 52-byte entries that fit into 32-bit memory (the limit of a container).
// FUNCTION: 008a3760
int FUN_008a3760()
{
  return 0x4ec4ec4;
}
