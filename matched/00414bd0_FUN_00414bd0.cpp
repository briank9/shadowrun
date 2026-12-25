// STATUS: MATCH (automatch: template retconst)
// DOES: [Containers] Always returns 0x9249249, the largest number of 28-byte entries that fit into 32-bit memory (the limit of a container).
// FUNCTION: 00414bd0
int FUN_00414bd0()
{
  return 0x9249249;
}
