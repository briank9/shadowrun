// STATUS: MATCH (automatch: template retconst)
// DOES: [Containers] Always returns 0xccccccc, the largest number of 20-byte entries that fit into 32-bit memory (the limit of a container).
// FUNCTION: 0079d2d0
int FUN_0079d2d0()
{
  return 0xccccccc;
}
