// STATUS: MATCH (automatch: template retconst)
// DOES: [Containers] Always returns 0x1fffffff, the largest number of 8-byte entries that fit into 32-bit memory (the limit of a container).
// FUNCTION: 008b9380
int FUN_008b9380()
{
  return 0x1fffffff;
}
