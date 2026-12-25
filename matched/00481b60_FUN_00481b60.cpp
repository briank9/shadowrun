// STATUS: MATCH (automatch: template retconst)
// DOES: [Containers] Always returns 0xfffffff, the largest number of 16-byte entries that fit into 32-bit memory (the limit of a container).
// FUNCTION: 00481b60
int FUN_00481b60()
{
  return 0xfffffff;
}
