// STATUS: MATCH (automatch: template retconst)
// DOES: [Containers] Always returns 0x4924924, the largest number of 56-byte entries that fit into 32-bit memory (the limit of a container).
// FUNCTION: 0091f590
int FUN_0091f590()
{
  return 0x4924924;
}
