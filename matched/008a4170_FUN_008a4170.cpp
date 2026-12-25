// STATUS: MATCH (automatch: template retconst)
// DOES: [Containers] Always returns 0x4ec4ec4, the largest number of 52-byte entries that fit into 32-bit memory (the limit of a container).
// FUNCTION: 008a4170
int FUN_008a4170()
{
  return 0x4ec4ec4;
}
