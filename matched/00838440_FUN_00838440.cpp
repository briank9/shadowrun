// STATUS: MATCH (automatch: template retconst)
// DOES: [Containers] Always returns 0x15555555, the largest number of 12-byte entries that fit into 32-bit memory (the limit of a container).
// FUNCTION: 00838440
int FUN_00838440()
{
  return 0x15555555;
}
