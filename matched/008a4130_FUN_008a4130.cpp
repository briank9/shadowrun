// STATUS: MATCH (automatch: template retconst)
// DOES: [Containers] Always returns 0xccccccc, the largest number of 20-byte entries that fit into 32-bit memory (the limit of a container).
// FUNCTION: 008a4130
int FUN_008a4130()
{
  return 0xccccccc;
}
