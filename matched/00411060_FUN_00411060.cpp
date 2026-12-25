// STATUS: MATCH (automatch: template retconst)
// DOES: [Containers] Always returns 0x9249249, the largest number of 28-byte entries that fit into 32-bit memory (the limit of a container).
// FUNCTION: 00411060
int FUN_00411060()
{
  return 0x9249249;
}
