// STATUS: MATCH (automatch: template retconst)
// DOES: [Containers] Always returns 0x1fffffff, the largest number of 8-byte entries that fit into 32-bit memory (the limit of a container).
// FUNCTION: 007d1b00
int FUN_007d1b00()
{
  return 0x1fffffff;
}
