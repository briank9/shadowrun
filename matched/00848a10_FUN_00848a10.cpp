// STATUS: MATCH (automatch: template retconst)
// DOES: [Containers] Always returns 0x5555555, the largest number of 48-byte entries that fit into 32-bit memory (the limit of a container).
// FUNCTION: 00848a10
int FUN_00848a10()
{
  return 0x5555555;
}
