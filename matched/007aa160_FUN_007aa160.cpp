// STATUS: MATCH (automatch: template retconst)
// DOES: [Containers] Always returns 0x1642c85, the largest number of 184-byte entries that fit into 32-bit memory (the limit of a container).
// FUNCTION: 007aa160
int FUN_007aa160()
{
  return 0x1642c85;
}
