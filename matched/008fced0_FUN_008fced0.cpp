// STATUS: MATCH (automatch: template retconst)
// DOES: [Containers] Always returns 0x3fffffff, the largest number of 4-byte entries that fit into 32-bit memory (the limit of a container).
// FUNCTION: 008fced0
int FUN_008fced0()
{
  return 0x3fffffff;
}
