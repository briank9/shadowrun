// STATUS: MATCH (automatch: template retconst)
// DOES: [Containers] Always returns 0x3fffffff, the largest number of 4-byte entries that fit into 32-bit memory (the limit of a container).
// FUNCTION: 006b1f60
int FUN_006b1f60()
{
  return 0x3fffffff;
}
