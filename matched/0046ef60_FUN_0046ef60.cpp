// STATUS: MATCH (automatch: template retconst)
// DOES: [Containers] Always returns 0x6666666, the largest number of 40-byte entries that fit into 32-bit memory (the limit of a container).
// FUNCTION: 0046ef60
int FUN_0046ef60()
{
  return 0x6666666;
}
