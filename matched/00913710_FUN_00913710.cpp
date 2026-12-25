// STATUS: MATCH (automatch: template retconst)
// DOES: [Containers] Always returns 0x3c3c3c3, the largest number of 68-byte entries that fit into 32-bit memory (the limit of a container).
// FUNCTION: 00913710
int FUN_00913710()
{
  return 0x3c3c3c3;
}
