// STATUS: MATCH (automatch: template retconst)
// DOES: [Containers] Always returns 0x2762762, the largest number of 104-byte entries that fit into 32-bit memory (the limit of a container).
// FUNCTION: 008dbb60
int FUN_008dbb60()
{
  return 0x2762762;
}
