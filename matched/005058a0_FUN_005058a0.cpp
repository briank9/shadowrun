// STATUS: MATCH (automatch: template retconst)
// DOES: [Containers] Always returns 0x5555555, the largest number of 48-byte entries that fit into 32-bit memory (the limit of a container).
// FUNCTION: 005058a0
int FUN_005058a0()
{
  return 0x5555555;
}
