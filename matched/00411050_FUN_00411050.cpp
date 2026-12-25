// STATUS: MATCH (automatch: template retconst)
// DOES: [Containers] Always returns 0xc30c30, the largest number of 336-byte entries that fit into 32-bit memory (the limit of a container).
// FUNCTION: 00411050
int FUN_00411050()
{
  return 0xc30c30;
}
