// STATUS: MATCH (automatch: template retconst)
// DOES: [Containers] Always returns 0x1fffffff, the largest number of 8-byte entries that fit into 32-bit memory (the limit of a container).
// FUNCTION: 00588c00
int FUN_00588c00()
{
  return 0x1fffffff;
}
