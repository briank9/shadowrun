// STATUS: MATCH (automatch: template retconst)
// DOES: [Containers] Always returns 0x15555555, the largest number of 12-byte entries that fit into 32-bit memory (the limit of a container).
// FUNCTION: 008594a0
int FUN_008594a0()
{
  return 0x15555555;
}
