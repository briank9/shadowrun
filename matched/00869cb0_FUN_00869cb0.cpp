// STATUS: MATCH (automatch: template retconst)
// DOES: [Containers] Always returns 0x3fffffff, the largest number of 4-byte entries that fit into 32-bit memory (the limit of a container).
// FUNCTION: 00869cb0
int FUN_00869cb0()
{
  return 0x3fffffff;
}
