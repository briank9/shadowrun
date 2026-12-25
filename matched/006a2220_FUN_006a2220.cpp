// STATUS: MATCH (automatch: template retconst)
// DOES: [Containers] Always returns 0xd20d20, the largest number of 312-byte entries that fit into 32-bit memory (the limit of a container).
// FUNCTION: 006a2220
int FUN_006a2220()
{
  return 0xd20d20;
}
