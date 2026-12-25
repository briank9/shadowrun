// STATUS: MATCH (automatch: template retconst)
// DOES: [Containers] Always returns 0xfffffff, the largest number of 16-byte entries that fit into 32-bit memory (the limit of a container).
// FUNCTION: 0059d910
int FUN_0059d910()
{
  return 0xfffffff;
}
