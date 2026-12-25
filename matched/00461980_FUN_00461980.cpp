// STATUS: MATCH (automatch: template retconst)
// DOES: [Containers] Always returns 0x6666666, the largest number of 40-byte entries that fit into 32-bit memory (the limit of a container).
// FUNCTION: 00461980
int FUN_00461980()
{
  return 0x6666666;
}
