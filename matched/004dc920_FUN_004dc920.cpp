// STATUS: MATCH (automatch: template retconst)
// DOES: [Containers] Always returns 0x1fffffff, the largest number of 8-byte entries that fit into 32-bit memory (the limit of a container).
// FUNCTION: 004dc920
int FUN_004dc920()
{
  return 0x1fffffff;
}
