// STATUS: MATCH (automatch: template retconst)
// DOES: [Containers] Always returns 0x1fffffff, the largest number of 8-byte entries that fit into 32-bit memory (the limit of a container).
// FUNCTION: 00917350
int FUN_00917350()
{
  return 0x1fffffff;
}
