// STATUS: MATCH (automatch: template retconst)
// DOES: [Containers] Always returns 0xaaaaaaa, the largest number of 24-byte entries that fit into 32-bit memory (the limit of a container).
// FUNCTION: 008a4110
int FUN_008a4110()
{
  return 0xaaaaaaa;
}
