// STATUS: MATCH (automatch: template retconst)
// DOES: [Containers] Always returns 0xfffffff, the largest number of 16-byte entries that fit into 32-bit memory (the limit of a container).
// FUNCTION: 005b0b40
int FUN_005b0b40()
{
  return 0xfffffff;
}
