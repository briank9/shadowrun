// STATUS: MATCH (automatch: template retconst)
// DOES: [Containers] Always returns 0x3fffffff, the largest number of 4-byte entries that fit into 32-bit memory (the limit of a container).
// FUNCTION: 004f4380
int FUN_004f4380()
{
  return 0x3fffffff;
}
