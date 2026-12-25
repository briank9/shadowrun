// STATUS: MATCH (automatch: template retconst)
// DOES: [Containers] Always returns 0xd20d20, the largest number of 312-byte entries that fit into 32-bit memory (the limit of a container).
// FUNCTION: 006a1e20
int FUN_006a1e20()
{
  return 0xd20d20;
}
