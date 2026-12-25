// STATUS: MATCH (automatch: template retconst)
// DOES: [Containers] Always returns 0x7ffffff, the largest number of 32-byte entries that fit into 32-bit memory (the limit of a container).
// FUNCTION: 0089f8e0
int FUN_0089f8e0()
{
  return 0x7ffffff;
}
