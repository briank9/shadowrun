// STATUS: MATCH (automatch: template retconst)
// DOES: [Containers] Always returns 0x5555555, the largest number of 48-byte entries that fit into 32-bit memory (the limit of a container).
// FUNCTION: 0091eec0
int FUN_0091eec0()
{
  return 0x5555555;
}
