// STATUS: MATCH (automatch: template retconst)
// DOES: [Containers] Always returns 0xaaaaaaa, the largest number of 24-byte entries that fit into 32-bit memory (the limit of a container).
// FUNCTION: 008a3710
int FUN_008a3710()
{
  return 0xaaaaaaa;
}
