// STATUS: MATCH (automatch: template retconst)
// DOES: [Containers] Always returns 0xfffffff, the largest number of 16-byte entries that fit into 32-bit memory (the limit of a container).
// FUNCTION: 0058c0d0
int FUN_0058c0d0()
{
  return 0xfffffff;
}
